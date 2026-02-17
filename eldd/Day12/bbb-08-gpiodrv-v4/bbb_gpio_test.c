// user space application to test gpio device driver.
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

// cmd> sudo ./bbb_gpio_test ON
// cmd> sudo ./bbb_gpio_test OFF
// cmd> sudo ./bbb_gpio_test STATE

int main(int argc, char *argv[]) {
    int ret;
    if(argc != 2) {
        printf("Syntax error: sudo %s ON/OFF/STATE.\n", argv[0]);
        return 1;
    }
    int fd = open("/dev/desd_led", O_RDWR);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }

    if(strcmp(argv[1], "ON") == 0) {
        printf("Putting led ON.\n");
        write(fd, "1", 2);
    }
    else if(strcmp(argv[1], "OFF") == 0) {
        printf("Putting led OFF.\n");
        write(fd, "0", 2);
    }
    else if(strcmp(argv[1], "STATE") == 0) {
        char buf[2] = "";
        read(fd, buf, 2);
        printf("Led State: %s\n", buf);
    }
    else
        printf("Invalid option.\n");

    close(fd);
    return 0;
}
