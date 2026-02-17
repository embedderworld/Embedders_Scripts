#include<stdio.h>
#include<unistd.h>

int main(void)
{
    int i = 1;
    while(1){
        printf("Running : i = %d\n", i);
        i++;
        sleep(1);
    }

    return 0;
}