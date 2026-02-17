#include<linux/module.h>

static int value = 3;
module_param(value, int, 0644);

static char *name = "desd";
module_param_named(u_name, name, charp, 0644);

static int __init modparam_init(void)
{
    printk(KERN_INFO "%s : modparam_init() is started\n", THIS_MODULE->name);

    printk(KERN_INFO "%s : value = %d\n", THIS_MODULE->name, value);
    for(int i = 0 ; i < value ; i++)
        printk(KERN_INFO "%s : name = %s\n", THIS_MODULE->name, name);

    printk(KERN_INFO "%s : modparam_init() is finished\n", THIS_MODULE->name);
    return 0;
}

static void __exit modparam_exit(void)
{
    printk(KERN_INFO "%s : modparam_exit() is started\n", THIS_MODULE->name);
    
    printk(KERN_INFO "%s : value = %d\n", THIS_MODULE->name, value);
    for(int i = 0 ; i < value ; i++)
        printk(KERN_INFO "%s : name = %s\n", THIS_MODULE->name, name);

    printk(KERN_INFO "%s : modparam_exit() is finished\n", THIS_MODULE->name);
}

module_init(modparam_init);
module_exit(modparam_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to demonstrate module parameters");

