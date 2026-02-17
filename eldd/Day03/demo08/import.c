#include<linux/module.h>
#include"export.h"

static int __init import_init(void)
{
    printk(KERN_INFO "%s : import_init() is called\n", THIS_MODULE->name);

    my_function();
    my_var = 100;

    printk(KERN_INFO "%s : import_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit import_exit(void)
{
    printk(KERN_INFO "%s : import_exit() is called\n", THIS_MODULE->name);

    my_function();

    printk(KERN_INFO "%s : import_exit() is completed\n", THIS_MODULE->name);
}

module_init(import_init);
module_exit(import_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is dependent module");