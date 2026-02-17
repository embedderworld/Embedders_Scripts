#include<stdio.h>
#include<unistd.h>
#include<signal.h>
#include<sys/wait.h>

void sigchld_handler(int sig)
{
    int s;
    printf("SIGCHLD received : %d\n", sig);
    waitpid(-1, &s, 0);
    printf("Exit status of child : %d\n", WEXITSTATUS(s));
}

int main(void)
{
    int pid;
    struct sigaction sa, oldsa;

    //signal(SIGCHLD, sigchld_handler);

    sa.sa_handler = sigchld_handler;
    sigaction(SIGCHLD, &sa, &oldsa);

    pid = fork();
    if(pid == 0){
        // child
        for(int i = 1 ; i <= 5 ; i++){
            printf("child : i = %d\n", i);
            sleep(1);
        }
        _exit(0);
    }
    else{
        // parent
        for(int i = 1 ; i <= 10 ; i++){
            printf("parent : i = %d\n", i);
            sleep(1);
            //if(i == 5)
                // wait
        }
    }
    return 0;
}