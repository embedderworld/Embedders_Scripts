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
    }
    return NULL;
}

int main(void)
{
    pthread_t th1, th2;
    int err;

    err = pthread_create(&th1, NULL, thread_fun1, NULL);
    if(err != 0){
        perror("thread1 is not created");
        _exit(0);
    }

    err = pthread_create(&th2, NULL, thread_fun2, NULL);
    if(err != 0){
        perror("thread2 is not created");
        _exit(0);
    }
    printf("press enter to terminate main thread\n");
    getchar();

    printf("main thread completed the task\n");
    return 0;
}