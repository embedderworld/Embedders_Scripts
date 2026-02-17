#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

static int __init hello_init(void) {
    printk(KERN_INFO "%s: hello_init() called.\n", THIS_MODULE->name);
    return 0;
}

static void __exit hello_exit(void) {
    printk(KERN_INFO "%s: hello_exit() called.\n", THIS_MODULE->name);
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Nilesh Ghule <nilesh@sunbeaminfo.com>");
MODULE_DESCRIPTION("Hello module");

