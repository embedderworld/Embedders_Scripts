// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int ret;
    char buf[32];
    int fd = open("/dev/pchar", O_RDWR);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    ret = write(fd, "Hello DESD!", 11);
    printf("write() done: %d\n", ret);
    
    ret = read(fd, buf, sizeof(buf));
    printf("read() done: %d\n", ret);
   
    close(fd);
    printf("close() done.\n");
    return 0;
}
