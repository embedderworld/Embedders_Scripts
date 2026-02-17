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
    printf("write() done: %d\n", ret);

    ret = write(fd, "012345", 6);
    printf("write() done: %d\n", ret);

    lseek(fd, 0, SEEK_SET); // take fpos at the start
    memset(buf, 0, sizeof(buf));
    read(fd, buf, 4); // will read "ABCD"
    printf("read from device: %s\n", buf);

    lseek(fd, -5, SEEK_END); // take fpos 5 bytes behind end of file
    memset(buf, 0, sizeof(buf));
    read(fd, buf, 4); // will read "1234"
    printf("read from device: %s\n", buf);

    close(fd);
    printf("close() done.\n");
    return 0;
}
