#include <stdio.h>

char* my_strcpy(char *dest, const char *src) {
    char *ptr = dest;
    while (*src != '\0') {
        *ptr++ = *src++;
    }
    *ptr = '\0';
    return dest;
}

int main() {
    char dest[20];
    char src[] = "Hardik";
    my_strcpy(dest, src);
    printf("Copied string: %s\n", dest);
    return 0;
}