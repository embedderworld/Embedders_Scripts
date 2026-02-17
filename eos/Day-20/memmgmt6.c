#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>

// read a file from disk (without read() syscall) and display on terminal.
// hint: mmap() syscall
int main() {
    int fd, ret;
    void *ptr;
    struct stat st;
    fd = open("file.txt", O_RDONLY);
    if(fd < 0) {
        perror("open() failed");
        _exit(1);
    }
    // get file info
    ret = fstat(fd, &st);
    if(ret < 0) {
        perror("fstat() failed");
        close(fd);
        _exit(1);
    }
    // map file contents to memory address
    ptr = mmap(NULL, st.st_size, PROT_READ, MAP_PRIVATE, fd, 0);
    if(ptr == (void*)-1) {
        perror("mmap() failed");
        close(fd);
        _exit(1);
    }
    // write contents to stdout (fd=1)
    write(1, ptr, st.st_size);
    close(fd);
    return 0;
}
