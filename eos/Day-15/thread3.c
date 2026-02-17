#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

void *thread_fun(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread() : %d \n", i);
        sleep(1);
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2;
    pthread_create(&t1, NULL, thread_fun, NULL);
    pthread_create(&t2, NULL, thread_fun, NULL);

    for(int i = 1 ; i <= 10 ; i++){
        printf("main() : %d \n", i);
        sleep(1);
    }
    return 0;
}