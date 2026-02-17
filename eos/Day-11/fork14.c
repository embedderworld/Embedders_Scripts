#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

// getpid(), getppid()

int main(void)
{
    int pid, s;
    pid = fork();
    if(pid == 0){
        printf("child PID : %d\n", getpid());
        printf("child PPID : %d\n", getppid());
        _exit(0);
    }
    else{
        printf("parent PID : %d\n", getpid());
        printf("parent PPID : %d\n", getppid());
        wait(&s);
    }
    return 0;
}

