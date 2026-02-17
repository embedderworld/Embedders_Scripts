#include<linux/module.h>

static int arr[4];
module_param_array(arr, int, NULL, 0644);

static int __init modparam_init(void)
{
    printk(KERN_INFO "%s : modparam_init() is started\n", THIS_MODULE->name);

    for(int i = 0 ; i < 4 ; i++){
        printk(KERN_INFO "%s : arr[%d] = %d\n", THIS_MODULE->name, i, arr[i]);
    }
    
    printk(KERN_INFO "%s : modparam_init() is finished\n", THIS_MODULE->name);
    return 0;
}

static void __exit modparam_exit(void)
{
    printk(KERN_INFO "%s : modparam_exit() is started\n", THIS_MODULE->name);
    
    for(int i = 0 ; i < 4 ; i++){
        printk(KERN_INFO "%s : arr[%d] = %d\n", THIS_MODULE->name, i, arr[i]);
    }

    printk(KERN_INFO "%s : modparam_exit() is finished\n", THIS_MODULE->name);
}

module_init(modparam_init);
module_exit(modparam_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to demonstrate array as module parameters");

