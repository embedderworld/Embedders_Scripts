#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

pthread_mutex_t m;
pthread_cond_t cv;
int flag = 0;

void *thread_fun1(void *param)
{
    // lock()
    pthread_mutex_lock(&m);
    while(flag == 0)
        pthread_cond_wait(&cv, &m);
    pthread_mutex_unlock(&m);

    for(int i = 1 ; i <= 10 ; i++){
        printf("[%d] i = %d\n", gettid(), i);
        sleep(1);
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    pthread_mutex_init(&m, NULL);
    pthread_cond_init(&cv, NULL);
    

    pthread_create(&t1, NULL, thread_fun1, NULL);
    pthread_create(&t2, NULL, thread_fun1, NULL);

    printf("press enter to broadcast ... \n");
    getchar();
    flag = 1;
    pthread_cond_broadcast(&cv);

    printf("press enter to close the program ...\n");
    getchar();

    pthread_cond_destroy(&cv);
    pthread_mutex_destroy(&m);
    return 0;
}