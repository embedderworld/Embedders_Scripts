#include<linux/module.h>
#include<linux/timer.h>

struct timer_list ti;
int count = 0;
int ticks;

void timer_handler(struct timer_list *t)
{
    printk(KERN_INFO "%s : Time handler() : %d\n", THIS_MODULE->name, count);
    count++;
    mod_timer(&ti, jiffies + ticks);
}

static int __init timer_init(void)
{
    ticks = 3 * HZ;
    printk(KERN_INFO "%s : timer_init() is called\n", THIS_MODULE->name);

    timer_setup(&ti, timer_handler, 0);
    ti.expires = jiffies + ticks;
    add_timer(&ti);    

    printk(KERN_INFO "%s : timer_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit timer_exit(void)
{
    del_timer_sync(&ti);
    printk(KERN_INFO "%s : timer_exit() is completed\n", THIS_MODULE->name);
}

module_init(timer_init);
module_exit(timer_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to create / test kernel linked list");

