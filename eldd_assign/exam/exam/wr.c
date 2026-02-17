// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include<string.h>

int main(int argc,char *argv[]) {
    int ret;
    int fd = open(argv[1],O_WRONLY);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    ret = write(fd,argv[2],strlen(argv[2]));
    printf("write() done: %d\n", ret);

    close(fd);
    printf("close() done.\n");
    return 0;
}
