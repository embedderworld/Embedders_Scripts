// user space application to test pchar device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int ret;
    char buf[32] = "";
    int fd = open("/dev/pchar", O_RDWR);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    printf("open() done: %d\n", fd);

    ret = write(fd, "ABCDEFGHIJKLMNOPQRSTUVWXYZ", 26);
    printf("write() done: %d\n", ret); // 26

    ret = write(fd, "0123456789", 10);
    printf("write() done: %d\n", ret); // 6

    ret = write(fd, "DESD", 4);
    printf("write() done: %d\n", ret); // 0

    memset(buf, 0, sizeof(buf));
    ret = read(fd, buf, 26); // will read "A...Z"
    printf("read from device: %d bytes - %s\n", ret, buf); // 26, A...Z

    memset(buf, 0, sizeof(buf));
    ret = read(fd, buf, 10); // will read "0...5"
    printf("read from device: %d bytes - %s\n", ret, buf); // 6, 0...5

    memset(buf, 0, sizeof(buf));
    ret = read(fd, buf, 4); // will read nothing
    printf("read from device: %d bytes - %s\n", ret, buf); // 0, 

    ret = write(fd, "SUNBEAM", 7);
    printf("write() done: %d\n", ret); // 7

    memset(buf, 0, sizeof(buf));
    ret = read(fd, buf, 7); // will read SUNBEAM
    printf("read from device: %d bytes - %s\n", ret, buf); // 7, SUNBEAM

    close(fd);
    printf("close() done.\n");
    return 0;
}
