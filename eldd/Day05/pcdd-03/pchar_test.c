// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int ret;
    char buf[32] = "";
    int fd = open("/dev/pchar", O_WRONLY);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    ret = write(fd, "Hello DESD!\n", 12);
    printf("write() done: %d\n", ret);

    close(fd);
    printf("close() done.\n");
    
    fd = open("/dev/pchar", O_RDONLY);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    ret = read(fd, buf, 12);
    printf("read() done: %d - %s\n", ret, buf);
   
    close(fd);
    printf("close() done.\n");
    return 0;
}
