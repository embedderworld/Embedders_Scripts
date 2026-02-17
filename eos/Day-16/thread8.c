#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#include<signal.h>
#include<string.h>

pid_t gettid(void);

// step 1 : implement a thread function
void *thread_fun1(void *param)
{
    for(int i = 1 ; i <= 10 ; i++){
        printf("thread1 : %d\n", i);
        sleep(1);
    }
    return NULL;
}

void sigint_handler(int sig)
{
    printf("SIGINT caught : pid = %d, tid = %d\n", getpid(), gettid());
    if(getpid() == gettid())    // for process
        _exit(0);   // terminate the process
    else    // for user thread
        pthread_exit(NULL); // terminate user thread
}


int main(void)
{
    pthread_t th1;
    int err;
    struct sigaction sa;

    memset(&sa, 0, sizeof(sa));
    sa.sa_handler = sigint_handler;
    sigaction(SIGINT, &sa, NULL);
    // signals are handled at process level, same handler will be called for user thread or process also


    err = pthread_create(&th1, NULL, thread_fun1, NULL);
    if(err != 0){
        perror("thread1 is not created");
        _exit(0);
    }

    printf("press enter to send signal to the running thread\n");
    getchar();
    pthread_kill(th1, SIGINT);

    printf("press enter to close the program\n");
    getchar();
    return 0;
}