#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

int count = 0;

void *inc_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        printf("inc : count = %d\n", count);
        count++;
        //sleep(1);        
    }
    return NULL;
}

void *dec_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        printf("inc : count = %d\n", count);
        count--;
        //sleep(1);        
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    printf("Initial count = %d\n", count);

    pthread_create(&t1, NULL, inc_thread, NULL);
    pthread_create(&t2, NULL, dec_thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final count = %d\n", count);

    return 0;
}