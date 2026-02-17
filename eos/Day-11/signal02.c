#include<stdio.h>
#include<unistd.h>
#include<signal.h>

void sigint_handler(int sig){
    printf("SIGINT singal recieved : %d\n", sig);
}

void sigterm_handler(int sig){
    printf("SIGTERM singal recieved : %d\n", sig);
}

void sigsegv_handler(int sig){
    printf("SIGSEGV singal recieved : %d\n", sig);
    _exit(0);
}

int main(void)
{
    int i = 1;

    signal(SIGINT, sigint_handler);
    signal(SIGTERM, sigterm_handler);
    signal(SIGSEGV, sigsegv_handler);

    while(1){
        printf("Running : i = %d\n", i);
        i++;
        sleep(2);
    }

    return 0;
}