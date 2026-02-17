#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

int main(int argc, char *argv[]){
    int fd,ret;
    if(argc!=3){
        return -1;
    }

    fd=open(argv[1],O_WRONLY);
    if(fd<0){
        printf("open() failed.\n");
        _exit(1);
    }
    printf("open() done: %d\n",fd);

    ret=write(fd,argv[2],strlen(argv[2]));
    printf("write() done: %d\n",ret);

    sleep(20);
    close(fd);
    printf("close() done.\n");
    return 0;
}