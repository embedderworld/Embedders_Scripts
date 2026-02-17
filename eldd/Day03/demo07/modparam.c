#include<linux/module.h>
#include<linux/moduleparam.h>

static int value = 3;

int notify_change_value(const char *val, const struct kernel_param *kp);

int notify_change_value(const char *val, const struct kernel_param *kp)
{
    printk(KERN_INFO "%s : value module parameter is changed from outside\n", THIS_MODULE->name);
    int ret = param_set_int(val, kp);
    if(ret == 0)
        printk(KERN_INFO "%s : value variable is updated successfully\n", THIS_MODULE->name);

    // do the configurations
    return ret;
}

struct kernel_param_ops ops = {
    .set = notify_change_value,
    .get = param_get_int
};

module_param_cb(value, &ops, &value, 0644);


static int __init modparam_init(void)
{
    printk(KERN_INFO "%s : modparam_init() is started\n", THIS_MODULE->name);

    printk(KERN_INFO "%s : value = %d\n", THIS_MODULE->name, value);
    
    printk(KERN_INFO "%s : modparam_init() is finished\n", THIS_MODULE->name);
    return 0;
}

static void __exit modparam_exit(void)
{
    printk(KERN_INFO "%s : modparam_exit() is started\n", THIS_MODULE->name);
    
    printk(KERN_INFO "%s : value = %d\n", THIS_MODULE->name, value);
    
    printk(KERN_INFO "%s : modparam_exit() is finished\n", THIS_MODULE->name);
}

module_init(modparam_init);
module_exit(modparam_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to demonstrate module parameters");

