#include<linux/module.h>

// this function will be called at the time of initialization -- insmod
int __init init_module(void)
{
	printk(KERN_INFO"init_module() : This is hello module\n");
	printk(KERN_INFO"init_module() : Hello world\n");
	return 0;
}


// this function will be called at the time of deinitialization -- rmmod
void __exit cleanup_module(void)
{
	printk(KERN_INFO"cleanup_module() : This is hello module\n");
	printk(KERN_INFO"cleanup_module() : Bye bye world\n");
}

// add some info for out module
MODULE_INFO(license, "GPL");
MODULE_INFO(author, "desd @ sunbeam");
MODULE_INFO(description, "This is our first kernel module");










