#include<linux/module.h>

int my_var = 10;

void my_function(void)
{
    printk(KERN_INFO "%s : my_function() is called\n", THIS_MODULE->name);
    printk(KERN_INFO "%s : my_var = %d\n", THIS_MODULE->name, my_var);
}

static int __init export_init(void)
{
    printk(KERN_INFO "%s : export_init() is called\n", THIS_MODULE->name);

    my_function();

    printk(KERN_INFO "%s : export_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit export_exit(void)
{
    printk(KERN_INFO "%s : export_exit() is called\n", THIS_MODULE->name);

    my_function();

    printk(KERN_INFO "%s : export_exit() is completed\n", THIS_MODULE->name);
}

module_init(export_init);
module_exit(export_exit);

EXPORT_SYMBOL(my_var);
EXPORT_SYMBOL_GPL(my_function);
// above two variables will be exported from this module and added into kernel symbol table so that any module dependent on it can access these symbols

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is dependency module");