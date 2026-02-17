#include <linux/module.h>
#include <linux/delay.h>
#include <linux/sched.h>
#include <linux/kthread.h>

//step 1: implement thread function
static int my_thread_func(void *data) {
    int i;
    for(i=1; i<=10; i++) {
        pr_info("%s: my_thread_func() - %d\n", THIS_MODULE->name, i);
        mdelay(500);
    }
    return 0;
}

static int __init desd_init(void) {
    struct task_struct *ptr;
    pr_info("%s: desd_init() called.\n", THIS_MODULE->name);
    // step 2: create and run the thread
    ptr = kthread_run(my_thread_func, NULL, "desdth");
    pr_info("%s: new kernel thread created with pid = %d\n", THIS_MODULE->name, ptr->pid);
    return 0;
}

static void __exit desd_exit(void) {
    pr_info("%s: desd_exit() called.\n", THIS_MODULE->name);
}

module_init(desd_init);
module_exit(desd_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Nilesh Ghule <nilesh@sunbeaminfo.com>");
MODULE_DESCRIPTION("Kernel thread demo.");
