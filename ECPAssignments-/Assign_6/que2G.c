#include <stdio.h>

char* my_strchr(const char *str, int ch) {
    while (*str != '\0') {
        if (*str == ch) {
            return (char*)str;
        }
        str++;
    }
    return NULL;
}

int main() {
    char str[] = "Hardik";
    char ch = 'd';
    char* result = my_strchr(str, ch);
    if (result != NULL) {
        printf("Character '%c' found at index %ld\n", ch, result - str);
    } else {
        printf("Character '%c' not found in the string\n", ch);
    }
    return 0;
}