#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

// reader process - read data from named pipe

int main(void)
{
    int fd;
    char msg[64];

    printf("pid = %d\n", getpid());
    printf("ppid = %d\n", getppid());

    //1. open pipe file into read only mode
    fd = open("myfifo", O_RDONLY);

    //2. read data from pipe file
    read(fd, msg, sizeof(msg));
    printf("Received msg : %s\n", msg);

    //3. close the file descriptor of pipe file
    close(fd);
    return 0;
}