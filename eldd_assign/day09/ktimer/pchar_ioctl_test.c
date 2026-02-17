#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include<sys/ioctl.h>
#include<stdlib.h>
#include"pchar_ioctl.h"

int main(int argc,char *argv[]){
    int fd;
    fd=open(argv[1],O_RDWR);
    if(strcmp(argv[2],"clear")==0){
        ioctl(fd,FIFO_CLEAR);
    }
    else if(strcmp(argv[2],"info")==0){
        fifo_info_t info;
        ioctl(fd,FIFO_GET_INFO,&info);
        printf("info: size = %d, len = %d, avail = %d\n",info.size,info.len,info.avail);
    }
    else if(strcmp(argv[2],"resize")==0){
        int newsize=atoi(argv[3]);
        ioctl(fd,FIFO_RESIZE,newsize);
    }
    else if(strcmp(argv[2],"start")==0){
        ioctl(fd,FIFO_START_TIMER);
    }
    else if(strcmp(argv[2],"stop")==0){
        ioctl(fd,FIFO_STOP_TIMER);
    }
    return 0;
}