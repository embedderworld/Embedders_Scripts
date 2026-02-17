#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

void *thread1(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread1() : %d \n", i);
        sleep(1);
    }
    return NULL;
}

void *thread2(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread2() : %d \n", i);
        sleep(1);
    }
    return NULL;
}


int main(void)
{
    pthread_t t1, t2;
    pthread_create(&t1, NULL, thread1, NULL);
    pthread_create(&t2, NULL, thread2, NULL);

    for(int i = 1 ; i <= 10 ; i++){
        printf("main() : %d \n", i);
        sleep(1);
    }
    return 0;
}