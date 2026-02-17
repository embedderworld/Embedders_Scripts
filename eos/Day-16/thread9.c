#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

// step 1 : implement a thread function
void *thread_fun1(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread1 : %d\n", i);
        sleep(1);
    }
    return NULL;
}

void *thread_fun2(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread2 : %d\n", i);
        sleep(1);
        if(i == 3)
            fork();
    }
    return NULL;
}

int main(void)
{
    pthread_t th1, th2;
    int err;

    pthread_create(&th1, NULL, thread_fun1, NULL);
    pthread_create(&th2, NULL, thread_fun2, NULL);
    

    for(int i = 1 ; i <= 10 ; i++){
        printf("main : %d\n", i);
        sleep(1);
    }
    return 0;
}