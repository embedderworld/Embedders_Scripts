// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main(int argc,char *argv[]) {
    int ret;
    if(argc!=2){
        printf("Syntax error: sudo %s ON/OFF/STATE.\n",argv[0]);
        return 1;
    }
    char buf[32] = "";
    int fd = open("/dev/desd_led", O_RDWR);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    if(strcmp(argv[1],"ON")==0){
        printf("Putting led ON.\n");
        write(fd,"1",2);
    }
    else if(strcmp(argv[1],"OFF")==0){
        printf("Putting led OFF.\n");
        write(fd,"0",2);
    }
    else if(strcmp(argv[1],"STATE")==0){
        char buf[2]="";
        read(fd,buf,2);
        printf("LED State: %s\n",buf);
    }
    else
        printf("Invalid option.\n");

    close(fd);
    printf("close() done.\n");
    return 0;
}
