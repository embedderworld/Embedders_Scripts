#include<linux/module.h>
#include"file3.h"

static void __exit desd_exit(void)
{
    printk(KERN_INFO "%s : desd_exit() is started\n", THIS_MODULE->name);
    my_function();
    printk(KERN_INFO "%s : desd_exit() is completed\n", THIS_MODULE->name);
}

module_exit(desd_exit);