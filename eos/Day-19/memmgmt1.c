#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    void *ptr;
    unsigned long size = 512 * 1024 * 1024, total = 0;
    for(i=1; i<=100; i++) {
        ptr = malloc(size);
        total = total + size;
        printf("total allocation: %lu MB -- malloc() returned: %p\n", total/1024/1024, ptr);
        getchar();
    }
    return 0;
}

// 32-bit compilation
//cmd> gcc -m32 -o mem.out memmgmt1.c

// 64-bit compilation
//cmd> gcc -o mem.out memmgmt1.c
