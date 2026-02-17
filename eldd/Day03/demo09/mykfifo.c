#include<linux/module.h>
#include<linux/kfifo.h>

struct kfifo myfifo;

static int __init mykfifo_init(void)
{
    char alpha[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char digits[] = "0123456789";

    int ret;
    printk(KERN_INFO "%s : kfifo_init() is called\n", THIS_MODULE->name);

    ret = kfifo_alloc(&myfifo, 32, GFP_KERNEL);
    if(ret < 0){
        printk(KERN_INFO "%s : kfifo_alloc() is failed\n", THIS_MODULE->name);
        return -1;
    }

    printk(KERN_INFO "%s : size = %d\n", THIS_MODULE->name, kfifo_size(&myfifo));
    printk(KERN_INFO "%s : length = %d\n", THIS_MODULE->name, kfifo_len(&myfifo));
    printk(KERN_INFO "%s : avail = %d\n", THIS_MODULE->name, kfifo_avail(&myfifo));

    kfifo_in(&myfifo, alpha, strlen(alpha));

    printk(KERN_INFO "%s : size = %d\n", THIS_MODULE->name, kfifo_size(&myfifo));
    printk(KERN_INFO "%s : length = %d\n", THIS_MODULE->name, kfifo_len(&myfifo));
    printk(KERN_INFO "%s : avail = %d\n", THIS_MODULE->name, kfifo_avail(&myfifo));

    kfifo_in(&myfifo, digits, strlen(digits));

    printk(KERN_INFO "%s : size = %d\n", THIS_MODULE->name, kfifo_size(&myfifo));
    printk(KERN_INFO "%s : length = %d\n", THIS_MODULE->name, kfifo_len(&myfifo));
    printk(KERN_INFO "%s : avail = %d\n", THIS_MODULE->name, kfifo_avail(&myfifo));

    printk(KERN_INFO "%s : kfifo_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit mykfifo_exit(void)
{
    char str[4];

    printk(KERN_INFO "%s : kfifo_exit() is called\n", THIS_MODULE->name);

    printk(KERN_INFO "%s : is empty = %d\n", THIS_MODULE->name, kfifo_is_empty(&myfifo));  
    printk(KERN_INFO "%s : is full = %d\n", THIS_MODULE->name, kfifo_is_full(&myfifo));   

    while(kfifo_out(&myfifo, str, sizeof(str)) != 0)
        printk(KERN_INFO "%s : %s\n", THIS_MODULE->name, str);

    printk(KERN_INFO "%s : is empty = %d\n", THIS_MODULE->name, kfifo_is_empty(&myfifo));  
    printk(KERN_INFO "%s : is full = %d\n", THIS_MODULE->name, kfifo_is_full(&myfifo));  

    kfifo_free(&myfifo);

    printk(KERN_INFO "%s : kfifo_exit() is completed\n", THIS_MODULE->name);
}

module_init(mykfifo_init);
module_exit(mykfifo_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to demonstrate kfifo");
