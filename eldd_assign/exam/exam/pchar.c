#include <linux/module.h>
#include <linux/fs.h>
#include <linux/device.h>
#include <linux/cdev.h>
#include<linux/list.h>
#include"pchar_ioctl.h"

#define DEVCNT 4
// psuedo device
#define SIZE 32

// function declarations
static int pchar_open(struct inode *pinode, struct file *pfile);
static int pchar_close(struct inode *pinode, struct file *pfile);
static ssize_t pchar_read(struct file *pfile, char __user *ubuf, size_t bufsize, loff_t *poffset);
static ssize_t pchar_write(struct file *pfile, const char __user *ubuf, size_t bufsize, loff_t *poffset);
static long pchar_ioctl(struct file *pfile, unsigned int cmd, unsigned long param);

typedef struct device_list{
    char buffer[SIZE];
    struct list_head dlist;
}device_list_t;

// global variables
typedef struct pchar_device{
    device_list_t *d;
    struct list_head dlist_h; 
    struct cdev cdev; 
}pchar_device_t;

static pchar_device_t devices[DEVCNT];

int major;
static struct class *pclass;
static struct file_operations pchar_ops = {
    .owner = THIS_MODULE,
    .open = pchar_open,
    .release = pchar_close,
    .read = pchar_read,
    .write = pchar_write,
    .unlocked_ioctl=pchar_ioctl
};

// module initialization function
static int __init pchar_init(void) {
    struct device *pdevice;
    dev_t devno;
    int i;
    pr_info("%s: pchar_init() called.\n", THIS_MODULE->name);
    // allocate device number
    alloc_chrdev_region(&devno, 0, 4, "pchar");
    major=MAJOR(devno);
    pr_info("%s: device number = %d/%d.\n", THIS_MODULE->name, major, MINOR(devno));
    // create device class
    pclass = class_create("pchar_class");
    pr_info("%s: device class is created.\n", THIS_MODULE->name);
    // create device file
    for(i=0;i<DEVCNT;i++){
    devno=MKDEV(major,i);
    pdevice = device_create(pclass, NULL, devno, NULL, "pchar%d",i);
    pr_info("%s: device file is created for pchar%d.\n", THIS_MODULE->name,i);
    }
    // init cdev struct and add into kernel db
    for(i=0;i<DEVCNT;i++){
    cdev_init(&devices[i].cdev, &pchar_ops);
    devno=MKDEV(major,i);
    cdev_add(&devices[i].cdev, devno, 1);
    pr_info("%s: device cdev is added in kernel for pchar%d.\n", THIS_MODULE->name,i);
    }
    //
    for(i=0;i<DEVCNT;i++){
    INIT_LIST_HEAD(&devices[i].dlist_h);
    }
    return 0;
}

// module de-initialization function
static void __exit pchar_exit(void) {
    int i;
    dev_t devno;
    pr_info("%s: pchar_exit() called.\n", THIS_MODULE->name);
    // remove device cdev from the kernel db.
    for(i=DEVCNT-1;i>=0;i--){
    cdev_del(&devices[i].cdev);
    pr_info("%s: device cdev is removed from kernel for pchar%d.\n", THIS_MODULE->name,i);
    }
    // destroy device file
    for(i=DEVCNT-1;i>=0;i--){
    devno=MKDEV(major,i);
    device_destroy(pclass, devno);
    pr_info("%s: device file is destroyed for pchar%d.\n", THIS_MODULE->name,i);
    }
    // destroy device class
    class_destroy(pclass);
    pr_info("%s: device class is destroyed.\n", THIS_MODULE->name);
    // unallocate device number
    unregister_chrdev_region(devno, 4);
    pr_info("%s: device number released.\n", THIS_MODULE->name);
}

// pchar file operations
static int pchar_open(struct inode *pinode, struct file *pfile) {
    pr_info("%s: pchar_open() called.\n", THIS_MODULE->name);
    pfile->private_data=container_of(pinode->i_cdev,pchar_device_t,cdev);
    return 0;
}

static int pchar_close(struct inode *pinode, struct file *pfile) {
    pr_info("%s: pchar_close() called.\n", THIS_MODULE->name);
    return 0;
}

static ssize_t pchar_read(struct file *pfile, char __user *ubuf, size_t bufsize, loff_t *poffset) {
    pr_info("%s: pchar_read() called.\n", THIS_MODULE->name);
    int nbytes=0;
    pchar_device_t *dev=(pchar_device_t*)pfile->private_data;
    struct list_head *pos;
    if(list_empty(&dev->dlist_h)){
        pr_info("%s: pchar_read() - list is empty().\n",THIS_MODULE->name);
        return -1;
    };
    pos = (&dev->dlist_h)->prev;
    dev->d=list_entry(pos,struct device_list,dlist);
    int i;
    for(i=0;dev->d->buffer[i]!='\0'&&i<SIZE;i++);
    nbytes=i-copy_to_user(ubuf,&dev->d->buffer,i);
    list_del(&dev->d->dlist);
    return nbytes; // returns num of bytes successfully read. 
}

static ssize_t pchar_write(struct file *pfile, const char __user *ubuf, size_t bufsize, loff_t *poffset) {
    pr_info("%s: pchar_write() called.\n", THIS_MODULE->name);
    pchar_device_t *dev=(pchar_device_t*)pfile->private_data;
    int bytes_to_write,nbytes;
    bytes_to_write=bufsize<SIZE?bufsize:SIZE;
    dev->d=(device_list_t*)kmalloc(sizeof(device_list_t),GFP_KERNEL);
    nbytes=bytes_to_write-copy_from_user(dev->d->buffer,ubuf,bytes_to_write);
    list_add(&dev->d->dlist, &dev->dlist_h);
    return nbytes; // returns num of bytes successfully written.
}

static long pchar_ioctl(struct file *pfile, unsigned int cmd, unsigned long param){
    pr_info("%s: pchar_write() called.\n", THIS_MODULE->name);
    pchar_device_t *dev=(pchar_device_t*)pfile->private_data;
    switch(cmd){
        case DESD_GET_COUNT:
        int count,ret;
        count=list_count_nodes(&dev->dlist_h);
        ret=copy_to_user((void*)param,&count,sizeof(int));
        pr_info("%s: pchar_ioctl() - DESD_GET_COUNT done.\n", THIS_MODULE->name);
        break;
        case DESD_CLEAR_LIST:
        struct list_head *pos,*n;
        if(list_empty(&dev->dlist_h)){
            pr_info("%s: pchar_read() - list is empty().\n",THIS_MODULE->name);
            return -1;
        };
        list_for_each_safe(pos,n,&dev->dlist_h){
            dev->d=list_entry(pos,struct device_list,dlist);
            list_del(pos);
        }
        pr_info("%s: pchar_ioctl() - DESD_CLEAR_LIST done.\n", THIS_MODULE->name);
        break;
        default:
        pr_err("%s: Invalid cmd in pchar_ioctl().\n",THIS_MODULE->name);
        return -EINVAL;
    }
    return 0;
}

module_init(pchar_init);
module_exit(pchar_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Nilesh Ghule <nilesh@sunbeaminfo.com>");
MODULE_DESCRIPTION("Hello Char Device Driver");
