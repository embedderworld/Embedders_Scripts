#include<linux/module.h>

// __init - gcc attribute :  __attribute__((section(".init.text")))
//  this attribute creates seperate section with name .init.text and keep init_module function into it
// this section is automatically deleted/removed from memory after initialization


// will be called for module initialization -- insmod

static int __init desd_init(void)
{
    printk(KERN_INFO "demo02 : desd_init() : This is revision module\n");
    return 0;
}

// KERN_INFO - label used to give preference to the message 

// __exit - gcc attribute :  __attribute__((section(".exit.text")))
//  this attribute creates seperate section with name .exit.text and keep init_module function into it
// this section is automatically deleted/removed from memory after de-initialization along with other sections 

// will be called for module de-initialization -- rmmod

static void __exit desd_exit(void)
{
    printk(KERN_INFO "demo02 : desd_exit() : This is revision module\n");
}

// static - to give limited access to our entry point functions
//      - no one should call our functions from outside of this file

// this will mark desd_init as initialization function
// internally will add one wrapper (init_module) on our function
module_init(desd_init);
// this will mark desd_exit as deinitialization function
// internally will add one wrapper (cleanup_module) on our function
module_exit(desd_exit);

// license - GPL or BSD or Dual BSD/GPL
MODULE_INFO(license, "GPL");
MODULE_INFO(author, "Devendra Dhande");
MODULE_INFO(description, "This is our revision module");

// MODULE_INFO macro adds .modinfo section into kernel module file (.ko)