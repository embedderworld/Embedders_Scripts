#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<string.h>

// step 1 : implement a handler
void sig_handler(int sig)
{    
    for(int i = 1 ; i <= 5 ; i++){
        printf("Signal caught : %d [pid = %d]\n", sig, getpid());
        sleep(1);
    }
}


int main(void)
{
    int i = 1, ret;
    // step 2 : register signal handler in process signal table
    struct sigaction sa;

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sig_handler;
    sigfillset(&sa.sa_mask);
    ret = sigaction(SIGINT, &sa, NULL);
    if(ret == -1){
        printf("sigaction() is failed\n");
        _exit(0);
    }

    while(1){
        printf("Running : i = %d\n", i);
        i++;
        sleep(2);
    }
         
    return 0;
}