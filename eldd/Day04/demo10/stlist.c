#include<linux/module.h>
#include<linux/list.h>
#include<linux/slab.h>

struct student{
    int rollno;
    char name[20];
    int marks;
    int std;
    struct list_head slist;
};

// create list head
struct list_head slist_h;

static int __init stlist_init(void)
{
    struct student *st;
    struct list_head *pos;

    printk(KERN_INFO "%s : stlist_init() is called\n", THIS_MODULE->name);
    // make list head circular
    INIT_LIST_HEAD(&slist_h);

    // create one student dynamically and add it into list
    st = (struct student *)kmalloc(sizeof(struct student), GFP_KERNEL);
    st->rollno = 1;
    strcpy(st->name, "abc");
    st->marks = 75.0;
    st->std = 5;
    list_add(&st->slist, &slist_h);      // add node after head

    // create one student dynamically and add it into list
    st = (struct student *)kmalloc(sizeof(struct student), GFP_KERNEL);
    st->rollno = 3;
    strcpy(st->name, "xyz");
    st->marks = 95.0;
    st->std = 6;
    list_add(&st->slist, &slist_h);

    // create one student dynamically and add it into list
    st = (struct student *)kmalloc(sizeof(struct student), GFP_KERNEL);
    st->rollno = 10;
    strcpy(st->name, "pqr");
    st->marks = 80.0;
    st->std = 5;
    list_add(&st->slist, &slist_h);

    // create one student dynamically and add it into list
    st = (struct student *)kmalloc(sizeof(struct student), GFP_KERNEL);
    st->rollno = 8;
    strcpy(st->name, "mno");
    st->marks = 67.0;
    st->std = 6;
    list_add_tail(&st->slist, &slist_h);        // node before head

    // display students list
    printk(KERN_INFO "%s : Students list :  \n", THIS_MODULE->name);
    list_for_each(pos, &slist_h)
    //for(pos = &slist_h->next ; pos != &slist_h ; pos = pos->next)
    {
        st = list_entry(pos, struct student, slist);
        printk(KERN_INFO "%s : %d %s %d %d\n", THIS_MODULE->name, st->rollno, st->name, st->marks, st->std);
    }

    printk(KERN_INFO "%s : stlist_init() is completed\n", THIS_MODULE->name);
    return 0;
}

static void __exit stlist_exit(void)
{
    struct list_head *pos, *n;
    struct student *st;

    printk(KERN_INFO "%s : stlist_exit() is called\n", THIS_MODULE->name);

    // free nodes of linked list
    list_for_each_safe(pos, n, &slist_h)
    {
        st = list_entry(pos, struct student, slist);
        kfree(st);
    }

    printk(KERN_INFO "%s : stlist_exit() is completed\n", THIS_MODULE->name);
}

module_init(stlist_init);
module_exit(stlist_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DESD @ SUNBEAM");
MODULE_DESCRIPTION("This is module to create / test kernel linked list");

