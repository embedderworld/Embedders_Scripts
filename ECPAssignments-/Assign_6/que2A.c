#include <stdio.h>

size_t my_strlen(const char* str) {
    size_t length = 0;
    while (*str != '\0') {
        length++;
        str++;
    }
    return length;
}

int main() {
    char str[] = "Hardik";
    size_t length = my_strlen(str);
    printf("Length of '%s' is %zu\n", str, length);
    return 0;
}