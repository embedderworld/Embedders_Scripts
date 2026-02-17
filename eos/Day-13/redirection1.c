#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<fcntl.h>

// create a child process and load bc program/command into it
// write output in output.txt --> output redirection
// write error in error.txt --> error redirection
// take input from input.txt --> input redirection

int main(void)
{
    int pid, status, ret;
    int ofd, efd, ifd;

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

        // input redirection
        ifd = open("input.txt", O_RDONLY);
        dup2(ifd, 0);
        close(ifd);

        ret = execl("/usr/bin/bc", "bc", NULL);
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