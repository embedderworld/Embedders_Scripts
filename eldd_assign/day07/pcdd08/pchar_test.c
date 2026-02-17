#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

int main(void){
    int fd,ret;
    char buff[32];
    fd=open("/dev/pchar",O_RDWR);
    if(fd<0){
        printf("open() failed.\n");
        _exit(1);
    }
    printf("open() done: %d\n",fd);

    ret=write(fd,"ABCDEFGHIJKLMNOPQRSTUVWXYZ",26);
    printf("write() done: %d\n",ret);

    ret=write(fd,"0123456789",10);
    printf("write() done: %d\n",ret);

    ret=write(fd,"DESD",4);
    printf("write() done: %d\n",ret);

    memset(&buff,0,sizeof(buff));
    ret=read(fd,buff,26);
    printf("read() done: %d -%s\n",ret,buff);

    memset(&buff,0,sizeof(buff));
    ret=read(fd,buff,10);
    printf("read() done: %d -%s\n",ret,buff);

    memset(&buff,0,sizeof(buff));
    ret=read(fd,buff,4);
    printf("read() done: %d -%s\n",ret,buff);

    ret=write(fd,"SUNBEAM",7);
    printf("write() done: %d\n",ret);

    memset(&buff,0,sizeof(buff));
    ret=read(fd,buff,7);
    printf("read() done: %d -%s\n",ret,buff);

    close(fd);
    printf("close() done.\n");
}