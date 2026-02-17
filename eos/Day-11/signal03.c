#include<stdio.h>
#include<unistd.h>
#include<signal.h>

void sig_handler(int sig){
    if(sig == SIGINT)
        printf("SIGINT singal recieved : %d\n", sig);
    else if(sig == SIGTERM)
        printf("SIGTERM singal recieved : %d\n", sig);
    else
        printf("SIG singal recieved : %d\n", sig);
}

void sigsegv_handler(int sig){
    printf("SIGSEGV singal recieved : %d\n", sig);
    _exit(0);
}

int main(void)
{
    int i = 1;

    signal(SIGINT, sig_handler);
    signal(SIGTERM, sig_handler);
    signal(SIGALRM, sig_handler);
    signal(SIGSEGV, sigsegv_handler);

    while(1){
        printf("Running : i = %d\n", i);
        i++;
        sleep(2);
    }

    return 0;
}