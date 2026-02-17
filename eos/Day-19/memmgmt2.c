#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int i;
    char *ptr;
    unsigned long size = 2UL * 1024 * 1024 * 1024;
    printf("page size: %ld bytes\n", sysconf(_SC_PAGE_SIZE));
    ptr = (char*)malloc(size);
    printf("virtual memory allocated: %lu MB -- malloc() returned: %p\n", size/1024/1024, ptr);
    getchar();
    for(i=0; i<size; i+=sysconf(_SC_PAGE_SIZE))
        ptr[i] = 'A';
    printf("physical memory allocated: %lu MB\n", size/1024/1024);
    getchar();
    printf("bye!\n");
    return 0;
}

//cmd> gcc -o mem.out memmgmt2.c
