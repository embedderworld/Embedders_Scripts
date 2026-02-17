#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<fcntl.h>

// create a child process and load ls program/command into it
// write output in output.txt --> output redirection
// write error in error.txt --> error redirection

int main(void)
{
    int pid, status, ret;
    int ofd, efd;

    pid = fork();
    if(pid == 0){
        // child
        // output redirection
        ofd = open("output.txt", O_CREAT | O_TRUNC | O_WRONLY, 0644);
        close(1);
        dup(ofd);
        close(ofd);
        // error redirection
        efd = open("error.txt", O_CREAT | O_TRUNC | O_WRONLY, 0644);
        dup2(efd, 2);
        close(efd);

        ret = execl("/usr/bin/ls", "ls", "-l", "/home", "/xyz", NULL);
        if(ret < 0){
            perror("execl() if failed");
            _exit(-1);
        }
    }
    else{
        // parent
        waitpid(pid, &status, 0);
        printf("Child exit status : %d\n", WEXITSTATUS(status));
    }
    return 0;
}