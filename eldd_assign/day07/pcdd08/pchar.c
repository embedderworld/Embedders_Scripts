#include<linux/module.h>
#include<linux/fs.h>
#include<linux/device.h>
#include<linux/cdev.h>
#include<linux/kfifo.h>

//#define DEVCNT 4
int DEVCNT;
module_param(DEVCNT,int,0644);
//pseudo device
#define SIZE 32
//static char buffer[SIZE]; 


//file operations declarations
int pchar_open(struct inode *, struct file *);
int pchar_close(struct inode *, struct file *);
ssize_t pchar_read(struct file *, char *, size_t, loff_t *);
ssize_t pchar_write(struct file *, const char *, size_t, loff_t *);

typedef struct pchar_device{
    struct kfifo buffer;
    struct cdev cdev;
}pchar_device_t;

//global variables
pchar_device_t *devices;
static dev_t major;
static struct class *pclass;
static struct file_operations pchar_ops = {
    .owner=THIS_MODULE,
    .open=pchar_open,
    .release=pchar_close,
    .read=pchar_read,
    .write=pchar_write
};

//module initialization
static int __init pchar_init(void){
    devices=kmalloc(sizeof(pchar_device_t)*DEVCNT,GFP_KERNEL);
    if(devices==NULL){
    pr_info("%s: kmalloc() failed.\n",THIS_MODULE->name);
    goto kmalloc_failed;

    }
    
    dev_t devno;
    int ret,i;
    struct device *pdevice;
    pr_info("%s: pchar_init() called.\n",THIS_MODULE->name);
    //allocate device number
    ret=alloc_chrdev_region(&devno,0,DEVCNT,"pchar");
    if(ret<0){
    pr_info("%s: alloc_chrdev_region() failed.\n",THIS_MODULE->name);
    goto alloc_chrdev_region_failed;
    }
    major=MAJOR(devno);
    pr_info("%s: allocate devno - %d/%d\n",THIS_MODULE->name,MAJOR(devno),MINOR(devno));
    //create class
    pclass=class_create("pchar_class");
    if(IS_ERR(pclass)){
        printk("%s: class_create() failed\n",THIS_MODULE->name);
        ret= -1;
        goto class_create_failed;
    }
    pr_info("%s: craete class\n",THIS_MODULE->name);
    //create file
    for(i=0;i<DEVCNT;i++){
        devno=MKDEV(major,i);
    pdevice=device_create(pclass,NULL,devno,NULL,"pchar%d",i);
    if(IS_ERR(pdevice)){
        printk("%s: device_create() failed\n",THIS_MODULE->name);
    
        ret= -1;
        goto device_create_failed;
    }
    pr_info("%s: craete file pchar%d.\n",THIS_MODULE->name,i);
}
    //cdev init
    for(i=0;i<DEVCNT;i++){
    cdev_init(&devices[i].cdev,&pchar_ops);
    devno=MKDEV(major,i);
    ret=cdev_add(&devices[i].cdev,devno,1);
    if(ret<0){
        printk("%s: cdev_add() failed\n",THIS_MODULE->name);
        goto cdev_add_failed;
    }
    pr_info("%s: device cdev added in kernel for pchar%d\n",THIS_MODULE->name,i);
    }
    for(i=0;i<DEVCNT;i++){
    ret=kfifo_alloc(&devices[i].buffer,SIZE,GFP_KERNEL);
    if(ret){
        pr_err("%s: kfifo_alloc() failed.\n",THIS_MODULE->name);
        goto kfifo_alloc_failed;
    }
    pr_info("%s: allocated device buffer of size %d for pchar%d.\n",THIS_MODULE->name,kfifo_size(&devices[i].buffer),i);
}
    return 0;

kfifo_alloc_failed:
for(i=i-1;i>=0;i--){
    kfifo_free(&devices[i].buffer);
    pr_info("%s: kfifo_free() called for pchar%d.\n",THIS_MODULE->name,i);
}
i=DEVCNT;
cdev_add_failed:
for(i=i-1;i>=0;i--){
    cdev_del(&devices[i].cdev);
    pr_info("%s: device cdev removed from kernel for pchar%d\n",THIS_MODULE->name,i);
    } 
    i=DEVCNT; 
device_create_failed:
for(i=i-1;i>=0;i--){
    devno=MKDEV(major,i);
    device_destroy(pclass,devno);
}
    class_destroy(pclass);
class_create_failed:
    unregister_chrdev_region(devno,DEVCNT);
alloc_chrdev_region_failed:
kfree(devices);
kmalloc_failed:
    return ret;
}

//module de-initialization
static void __exit pchar_exit(void){
    dev_t devno;
    int i;
    pr_info("%s: pchar_exit() called.\n",THIS_MODULE->name);
    //deallocate device buffer(kfifo)
    for(i=DEVCNT-1;i>=0;i--){
    kfifo_free(&(devices+i)->buffer);
    pr_info("%s: kfifo_free() called for pchar%d.\n",THIS_MODULE->name,i);
}
    //cdev remove
    for(i=DEVCNT-1;i>=0;i--){
    cdev_del(&(*(devices+i)).cdev);
    pr_info("%s: device cdev removed from kernel for pchar%d\n",THIS_MODULE->name,i);
    }
    //destroy file
    for(i=DEVCNT-1;i>=0;i--){
    devno=MKDEV(major,i);
    device_destroy(pclass,devno);
    pr_info("%s: destroy file\n",THIS_MODULE->name);
    }
    //destroy class
    class_destroy(pclass);
    pr_info("%s: destroy class\n",THIS_MODULE->name);
    //deallocate device number
    unregister_chrdev_region(devno,4);
    pr_info("%s: deallocate devno\n",THIS_MODULE->name);
    kfree(devices);
    pr_info("%s: kfree() done\n",THIS_MODULE->name);

}

//file operations
int pchar_open(struct inode *pinode, struct file *pfile){
    pr_info("%s: pchar_open() called.\n",THIS_MODULE->name);
    return 0;
}

int pchar_close(struct inode *pinode, struct file *pfile){
    pr_info("%s: pchar_close() called.\n",THIS_MODULE->name);
    return 0;
}

ssize_t pchar_read(struct file *pfile, char __user *ubuf, size_t bufsize, loff_t *poffset){
    int nbytes,ret;
    pr_info("%s: pchar_read() called.\n",THIS_MODULE->name);
    //ret=kfifo_to_user(&buffer,ubuf,bufsize,&nbytes);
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
    //ret=kfifo_from_user(&buffer,ubuf,bufsize,&nbytes);
    if(ret){
        pr_err("%s: failed to copy user buffer to device buffer.\n",THIS_MODULE->name);
        return ret;
    }
    pr_info("%s: pchar_write() %d bytes write.\n",THIS_MODULE->name,nbytes);
    return nbytes; 
}

module_init(pchar_init);
module_exit(pchar_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Tejas Kale <tejas.kale137@gmail.com>");
MODULE_DESCRIPTION("This is hello Device Driver");