#include <stdio.h>

char* my_strcat(char *dest, const char *src) {
    char *ptr = dest;
    while (*ptr != '\0') {
        ptr++;
    }
    while (*src != '\0') {
        *ptr++ = *src++;
    }
    *ptr = '\0';
    return dest;
}

int main() {
    char dest[20] = "Hardik ";
    char src[] = "Chotalia";
    my_strcat(dest, src);
    printf("Concatenated string: %s\n", dest);
    return 0;
}