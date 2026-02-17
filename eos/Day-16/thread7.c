#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

/*
pthread_create() -- arg2 = NULL means default thread attributes.

if you need to change any of the thread attribute
1. create thread_attr_t object and initialize it with default values using pthread_attr_init().
2. change the desired attributes using functions like thread_attr_setstacksize(), pthread_attr_setschedparam(), etc.
3. pass that thread attr variable as 2nd arg of pthread_create().
4. at the end destroy the thread attributes using pthread_attr_destroy().
*/

/*
pthread_cancel() is used to send cancellation request to the thread.

this request will be checked at next scheduling point and thread will be terminated.
*/


void *thread_fun(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("Thread : i = %d\n", i);
        sleep(1);
    }
    return NULL;
}

int main(void)
{
    pthread_t th;
    pthread_attr_t ta;
    size_t stacksize = 1 * 1024 * 1024;

    pthread_attr_init(&ta);
    pthread_attr_setstacksize(&ta, stacksize);

    pthread_create(&th, &ta, thread_fun, NULL);

    printf("press enter to cancel the running thread\n");
    getchar();
    pthread_cancel(th);

    printf("press enter to close the program\n");
    getchar();
    
    pthread_attr_destroy(&ta);
    return 0;
}