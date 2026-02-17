// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include<string.h>

int main(int argc,char *argv[]) {
    int ret;
    char buf[32];
    int fd = open(argv[1], O_RDONLY);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    memset(buf,0,sizeof(buf));
    ret = read(fd, buf, sizeof(buf));
    printf("read() done: %d - %s\n", ret,buf);

    close(fd);
    printf("close() done.\n");
    return 0;
}
