#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

int main(int argc, char *argv[]){
    int fd,ret;
    char buf[64];
    if(argc!=2){
        return -1;
    }
    
    fd=open(argv[1],O_RDONLY);
    if(fd<0){
        printf("open() failed.\n");
        _exit(1);
    }
    printf("open() done: %d\n",fd);

    memset(buf,0,sizeof(buf));
    ret=read(fd,buf,sizeof(buf));
    printf("read() done: %d - %s\n",ret,buf);

    close(fd);
    printf("close() done.\n");
    return 0;
}