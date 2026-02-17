#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<string.h>

int main(void)
{
    int pid, status, ret;
    int arr[2];
    char msg1[64], msg2[64];

    ret = pipe(arr);
    if(ret < 0){
        perror("pipe() if failed\n");
        _exit(1);
    }

    pid = fork();
    if(pid == 0){
        // child - writer process
        close(arr[0]);
        printf("child : Enter msg : ");
        scanf("%[^\n]s", msg1);
        write(arr[1], msg1, strlen(msg1) + 1);
        close(arr[1]);
    }
    else{
        // parent - reader process
        close(arr[1]);
        read(arr[0], msg2, sizeof(msg2));
        printf("parent : Received msg : %s\n", msg2);
        close(arr[0]);
        waitpid(pid, &status, 0);
    }

    return 0;
}