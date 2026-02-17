#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

// writer process - write data into named pipe

int main(void)
{
    int fd;
    char msg[64];

    printf("pid = %d\n", getpid());
    printf("ppid = %d\n", getppid());
    
    //1. open pipe file into write only mode
    fd = open("myfifo", O_WRONLY);

    //2. write data into pipe file
    printf("Enter msg : ");
    scanf("%[^\n]s", msg);
    write(fd, msg, strlen(msg) + 1);

    //3. close the file descriptor of pipe file
    close(fd);
    return 0;
}









