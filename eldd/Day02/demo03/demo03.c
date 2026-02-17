#include<linux/module.h>

static int __init desd_init(void)
{
    printk(KERN_INFO "%s : desd_init() : module state = %d\n", THIS_MODULE->name, THIS_MODULE->state);
    printk(KERN_INFO "%s : desd_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit desd_exit(void)
{
    printk(KERN_INFO "%s : desd_exit() : module state = %d\n", THIS_MODULE->name, THIS_MODULE->state);
    printk(KERN_INFO "%s : desd_exit() is completed\n", THIS_MODULE->name);
}

module_init(desd_init);
module_exit(desd_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to see module information");



// MODULE_XYZ("")     -->     MODULE_INFO(xyz, "")










