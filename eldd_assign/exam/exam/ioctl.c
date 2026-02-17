// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include<string.h>
#include <sys/ioctl.h>
#include"pchar_ioctl.h"

int main(int argc,char *argv[]) {
    int ret;
    char buf[32];
    int fd = open(argv[1], O_RDWR);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    int count;
    if(strcmp(argv[2],"count")==0){
    ioctl(fd,DESD_GET_COUNT,&count);
    printf("ioctl() done - DESD_GET_COUNT : %d\n",  count);
    }
    else if(strcmp(argv[2],"clear")==0){
    ioctl(fd,DESD_CLEAR_LIST);
    printf("ioctl() done - DESD_CLEAR_LIST\n");
    }
    else
    printf("Invalid cmd!\n");

    close(fd);
    printf("close() done.\n");
    return 0;
}
