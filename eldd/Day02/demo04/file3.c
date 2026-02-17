#include<linux/module.h>

int my_var = 10;
void my_function(void);

void my_function(void)
{
    printk(KERN_INFO "my_function() : my_var = %d\n", my_var);
}


