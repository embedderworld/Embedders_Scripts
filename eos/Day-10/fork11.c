#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main(void)
{
    int ret, s;
    printf("program started\n");
    ret = fork();
    if(ret == 0){
        // child process
        printf("This is child process\n");
        _exit(6);
    }
    else{
        // parent process
        printf("This is parent process\n");
        waitpid(ret, &s, 0);        // ret contains pid of child process in parent
        //waitpid(-1, &s, 0);   --> wait(&s)
        
        printf("child Exit status = %d\n", WEXITSTATUS(s));
    }
    printf("Progam finished\n");
    return 0;
}