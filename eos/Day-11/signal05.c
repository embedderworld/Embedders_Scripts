#include<stdio.h>
#include<unistd.h>
#include<signal.h>

void sigint_handler(int sig){
    printf("SIGINT singal recieved [ PID = %d ] : %d\n", getpid(), sig);
}

int main(void)
{
    int i = 1;

    signal(SIGINT, sigint_handler);

    while(1){
        printf("Running [ PID = %d ]: i = %d\n", getpid(), i);
        i++;
        sleep(1);
    }

    return 0;
}