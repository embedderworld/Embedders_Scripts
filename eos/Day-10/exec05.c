#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

// create child process and load env.out into newly created process using execve and pass customized env variables

int main(void)
{
    int ret, s, pid;
    printf("program started \n");
    pid = fork();
    if(pid == 0){
        // child
        char *args[] = {"env.out", NULL};
        char *envp[] = {"MYHOME=/home/sunbeam", "MYUNAME=sunbeam", "MYPWD=/home/sunbeam/EOS/Day02", NULL};
        ret = execve("./env.out", args, envp);
        if(ret == -1){
            printf("execl() is failed\n");
            _exit(ret);
        }
    }
    else{
        // parent
        waitpid(pid, &s, 0);
        printf("Exist status of child = %d\n", WEXITSTATUS(s));
    }
    printf("program finished\n");
    return 0;
}
