#include<linux/module.h>
#include<linux/list.h>
#include<linux/slab.h>
#include<linux/init_task.h>

static int __init tasklist_init(void)
{
    // struct task_struct init_task;        --> PCB of init process
    // struct list_head tasks    -->    member inside task_struct

    struct task_struct *task;
    
    printk(KERN_INFO "%s : tasklist_init() is called\n", THIS_MODULE->name);
    // display students list
    printk(KERN_INFO "%s : Process list :  \n", THIS_MODULE->name);
    list_for_each_entry(task, &init_task.tasks, tasks)
    {
        printk(KERN_INFO "%s : %d %s \n", THIS_MODULE->name, task->pid, task->comm);
    }

    printk(KERN_INFO "%s : tasklist_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit tasklist_exit(void)
{
    printk(KERN_INFO "%s : tasklist_exit() is completed\n", THIS_MODULE->name);
}

module_init(tasklist_init);
module_exit(tasklist_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to create / test kernel linked list");

