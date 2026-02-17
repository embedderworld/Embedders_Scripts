#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<string.h>

// mask the signals TERM and ALRM

// step 1 : implement a handler
void sig_handler(int sig)
{
    printf("Signal caught : %d [pid = %d]\n", sig, getpid());
}


int main(void)
{
    int i = 1, ret;

    // mask signal TERM and ALRM
    sigset_t set;

    sigemptyset(&set);
    //00000000 00000000 00000000 00000000 00000000 00000000 00000000 00000000
    sigaddset(&set, SIGTERM);
    //00000000 00000010 00000000 00000000 00000000 00000000 00000000 00000000
    sigaddset(&set, SIGALRM);
    //00000000 00000110 00000000 00000000 00000000 00000000 00000000 00000000
    ret = sigprocmask(SIG_SETMASK, &set, NULL);
    if(ret == -1){
        printf("sigprocmask() is failed\n");
        _exit(0);
    }
    // step 2 : register signal handler in process signal table
    struct sigaction sa;

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sig_handler;
    ret = sigaction(SIGINT, &sa, NULL);
    if(ret == -1){
        printf("sigprocmask() is failed\n");
        _exit(0);
    }

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sig_handler;
    ret = sigaction(SIGTERM, &sa, NULL);
    if(ret == -1){
        printf("sigprocmask() is failed\n");
        _exit(0);
    }

    while(1){
        printf("Running [pid = %d] : i = %d\n", getpid(), i);
        i++;
        sleep(2);
    }

    return 0;
}