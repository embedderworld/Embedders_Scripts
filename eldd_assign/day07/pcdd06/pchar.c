#include<linux/module.h>
#include<linux/fs.h>
#include<linux/device.h>
#include<linux/cdev.h>
#include<linux/kfifo.h>
#include"pchar_ioctl.h"

//number of devices
#define DEVCNT 4
//initial kfifo buffer size
#define SIZE 32

//file operations declarations
int pchar_open(struct inode *, struct file *);
int pchar_close(struct inode *, struct file *);
ssize_t pchar_read(struct file *, char *, size_t, loff_t *);
ssize_t pchar_write(struct file *, const char *, size_t, loff_t *);
long pchar_ioctl(struct file *, unsigned int, unsigned long);

//pseudo device -- private data structure
typedef struct pchar_device{
    struct kfifo buffer;
    struct cdev cdev;
}pchar_device_t;

//global variables
static pchar_device_t devices[DEVCNT];

static int major;
static struct class *pclass;
static struct file_operations pchar_ops = {
    .owner=THIS_MODULE,
    .open=pchar_open,
    .release=pchar_close,
    .read=pchar_read,
    .write=pchar_write,
    .unlocked_ioctl=pchar_ioctl
};

//module initialization
static int __init pchar_init(void){
    int ret,i;
    dev_t devno;
    struct device *pdevice;
    pr_info("%s: pchar_init() called.\n",THIS_MODULE->name);
    ret=alloc_chrdev_region(&devno,0,DEVCNT,"pchar");
    if(ret<0){
        pr_err("%s: pchar_init() failed.\n",THIS_MODULE->name);
        goto alloc_chrdev_region_failed;
    }
    major=MAJOR(devno);
    pr_info("%s: alloc_chrdev_region() done. - %d/%d\n",THIS_MODULE->name,major,MINOR(devno));
    //create device class
    pclass=class_create("pchar_class");
    if(IS_ERR(pclass)){
        pr_err("%s: class_create() failed.\n",THIS_MODULE->name);
        ret=-1;
        goto class_create_failed;
    }
    pr_info("%s: class_create() done.\n",THIS_MODULE->name);
    //create device file
    for(i=0;i<DEVCNT;i++){
        devno=MKDEV(major,i);
        pdevice=device_create(pclass,NULL,devno,NULL,"pchar%d",i);
        if(IS_ERR(pdevice)){
            pr_err("%s: device_create() failed for pchhar%d.\n",THIS_MODULE->name,i);
            ret=-1;
            goto device_create_failed;
        }
        pr_info("%s: device file pchar%d is created.\n",THIS_MODULE->name,i);
    }
    //init cdev struct and add into kernel db
    for(i=0;i<DEVCNT;i++){
    cdev_init(&devices[i].cdev,&pchar_ops);
    devno=MKDEV(major,i);
    ret=cdev_add(&devices[i].cdev,devno,1);
    if(ret<0){
        pr_err("%s: device_create() failed for pchar%d.\n",THIS_MODULE->name,i);
        goto cdev_add_failed; 
    }
    pr_info("%s: device cdev for pchar%d is added in kernel.\n",THIS_MODULE->name,i);
    }
    //allocate device buffer (kfifo)
    for(i=0;i<DEVCNT;i++){
    ret=kfifo_alloc(&devices[i].buffer,SIZE,GFP_KERNEL);
    if(ret){
        pr_err("%s: kfifo_alloc() failed for pchar%d.\n",THIS_MODULE->name,i);
        goto kfifo_alloc_failed;
    }
    pr_info("%s: allocated device buffer of size %d.\n",THIS_MODULE->name,kfifo_size(&devices[i].buffer));
    }
    return 0;

kfifo_alloc_failed:
for(i=i-1;i>=0;i--)
{
    kfifo_free(&devices[i].buffer);
}
    i=DEVCNT;
cdev_add_failed:
for(i=i-1;i>=0;i--)
{
    cdev_del(&devices[i].cdev);
}
    i=DEVCNT;
device_create_failed:
for(i=i-1;i>=0;i--){
    devno=MKDEV(major,i);
    device_destroy(pclass,devno);
    }
    class_destroy(pclass);
class_create_failed:
    unregister_chrdev_region(devno,1);
alloc_chrdev_region_failed:
    return ret;   
}

//module de-initialization
static void __exit pchar_exit(void){
    int i;
    dev_t devno;
    pr_info("%s: pchar_exit() called.\n",THIS_MODULE->name);
    //deallocate device buffer(kfifo)
    for(i=DEVCNT-1;i>=0;i--){
    kfifo_free(&devices[i].buffer);
    pr_info("%s: device buffer for pchar%d is released.\n",THIS_MODULE->name,i);
    }
    //cdev remove
    for(i=DEVCNT-1;i>=0;i--){
    cdev_del(&devices[i].cdev);
    pr_info("%s: device cdev of pchar%d removed from kernel\n",THIS_MODULE->name,i);
    }
    //destroy file
    for(i=DEVCNT-1;i>=0;i--){
        devno=MKDEV(major,i);
    device_destroy(pclass,devno);
    pr_info("%s: destroy file for pchar%d\n",THIS_MODULE->name,i);
    }
    //destroy class
    class_destroy(pclass);
    pr_info("%s: destroy class\n",THIS_MODULE->name);
    //deallocate device number
    
    unregister_chrdev_region(major,4);
    pr_info("%s: deallocate devno\n",THIS_MODULE->name);
}

//file operations
int pchar_open(struct inode *pinode, struct file *pfile){
    pr_info("%s: pchar_open() called.\n",THIS_MODULE->name);
    pfile->private_data=container_of(pinode->i_cdev,pchar_device_t,cdev);
    return 0;
}

int pchar_close(struct inode *pinode, struct file *pfile){
    pr_info("%s: pchar_close() called.\n",THIS_MODULE->name);
    return 0;
}

ssize_t pchar_read(struct file *pfile, char __user *ubuf, size_t bufsize, loff_t *poffset){
    int nbytes,ret;
    pr_info("%s: pchar_read() called.\n",THIS_MODULE->name);
    pchar_device_t *dev=(pchar_device_t*)pfile->private_data;
    ret=kfifo_to_user(&dev->buffer,ubuf,bufsize,&nbytes);
    if(ret){
        pr_err("%s: failed to copy device buffer into user buffer.\n",THIS_MODULE->name);
        return ret;
    }
    pr_info("%s: pchar_read() %d bytes read.\n",THIS_MODULE->name,nbytes);
    return nbytes;
}

ssize_t pchar_write(struct file *pfile, const char __user *ubuf, size_t bufsize, loff_t *poffset){
    int nbytes,ret;
    pr_info("%s: pchar_write() called.\n",THIS_MODULE->name);
    pchar_device_t *dev=(pchar_device_t*)pfile->private_data;
    ret=kfifo_from_user(&dev->buffer,ubuf,bufsize,&nbytes);
    if(ret){
        pr_err("%s: failed to copy user buffer to device buffer.\n",THIS_MODULE->name);
        return ret;
    }
    pr_info("%s: pchar_write() %d bytes write.\n",THIS_MODULE->name,nbytes);
    return nbytes; 
}

long pchar_ioctl(struct file *pfile, unsigned int cmd, unsigned long param){
    pchar_device_t *dev = (pchar_device_t*)pfile->private_data;
    fifo_info_t info;
    switch(cmd){
        case FIFO_CLEAR:
        kfifo_reset(&dev->buffer);
        break;
        case FIFO_GET_INFO:
        info.size=kfifo_size(&dev->buffer);
        info.len=kfifo_len(&dev->buffer);
        info.avail=kfifo_avail(&dev->buffer);
        copy_to_user((void*)param,&info,sizeof(fifo_info_t));
        break;
        case FIFO_RESIZE:
        struct kfifo *temp=(struct kfifo*)kmalloc(sizeof(&dev->buffer),GFP_KERNEL);
        int ret;
        ret=kfifo_out(&dev->buffer,temp,sizeof(dev->buffer));
        if(ret<0){
            pr_err("%s : kifo out failed ioctl",THIS_MODULE->name);
            return -1;
        }
        kfifo_free(&dev->buffer);
        unsigned long newsize=param;
        ret=kfifo_alloc(&dev->buffer,newsize,GFP_KERNEL);
        if(ret!=0){
            pr_err("%s : kifo out failed ioctl",THIS_MODULE->name);
            return -1; 
        }
        kfifo_in(&dev->buffer,temp,sizeof(dev->buffer));
        kfree(temp);
        break;
        default:
        pr_err("%s: Invalid Command\n",THIS_MODULE->name);
        return -EINVAL; 
    }
    return 0;
}
module_init(pchar_init);
module_exit(pchar_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Tejas Kale <tejas.kale137@gmail.com>");
MODULE_DESCRIPTION("This is hello Device Driver");