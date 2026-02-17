#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<string.h>

// msigsuspend()

// step 1 : implement a handler
void sig_handler(int sig)
{
    printf("Signal caught : %d [pid = %d]\n", sig, getpid());
}


int main(void)
{
    int i = 1, ret;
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

    sigset_t mask;

    sigfillset(&mask);
    //11111111 11111111 11111111 11111111 11111111 11111111 11111111 11111111
    sigdelset(&mask, SIGINT);
    //10111111 11111111 11111111 11111111 11111111 11111111 11111111 11111111
    sigdelset(&mask, SIGALRM);
    //10111111 11111011 11111111 11111111 11111111 11111111 11111111 11111111
    sigdelset(&mask, SIGSEGV);
    //10111111 11011011 11111111 11111111 11111111 11111111 11111111 11111111
    // wait till SIGINT/SIGALRM/SIGSEGV is not received
    printf("waiting for either SIGINT, SIGALRM or SIGSEGV...\n");
    sigsuspend(&mask);
        // save signal mask of process in temp variable
        // apply given mask to the process mask
        // block current process (until any one of the signal out of 3 is recieved)
        // restore mask from temp variable
         
    printf("bye\n");    
    return 0;
}