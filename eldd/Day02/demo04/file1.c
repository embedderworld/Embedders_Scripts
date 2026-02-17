#include<linux/module.h>
#include"file3.h"

static int __init desd_init(void)
{
    printk(KERN_INFO "%s : desd_init() is started\n", THIS_MODULE->name);
    my_function();
    my_var = 20;
    printk(KERN_INFO "%s : desd_init() is completed\n", THIS_MODULE->name);
    return 0;
}

module_init(desd_init);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is demo of Multiple files");