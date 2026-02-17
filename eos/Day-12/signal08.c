#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<string.h>

// handle SIGINT signal using sigaction() system call

// step 1 : implement a handler
// use advanced signal handler which gives few more information about signal along with signo

void sigint_handler(int sig, siginfo_t *si, void *uc)
{
    printf("Signal caught : %d [pid = %d]\n", sig, getpid());
    printf("Sender process ID : %d\n", si->si_pid);
}


int main(void)
{
    int i = 1;
    // step 2 : register signal handler in process signal table
    struct sigaction sa, oldsa;

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_sigaction = sigint_handler;
    sa.sa_flags = SA_SIGINFO;
    sigaction(SIGINT, &sa, &oldsa);

    while(1){
        printf("Running [pid = %d] : i = %d\n", getpid(), i);
        i++;
        sleep(2);
    }

    return 0;
}