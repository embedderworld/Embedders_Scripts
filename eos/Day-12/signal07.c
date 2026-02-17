#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<string.h>

// handle SIGINT signal using sigaction() system call

// step 1 : implement a handler
void sigint_handler(int sig)
{
    printf("Signal caught : %d [pid = %d]\n", sig, getpid());
}


int main(void)
{
    int i = 1;
    // step 2 : register signal handler in process signal table
    struct sigaction sa, oldsa;

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sigint_handler;
    sigaction(SIGINT, &sa, &oldsa);

    while(1){
        printf("Running [pid = %d] : i = %d\n", getpid(), i);
        i++;
        sleep(2);
    }

    return 0;
}