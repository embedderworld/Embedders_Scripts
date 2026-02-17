#include <stdio.h>

int my_stricmp(const char *str1, const char *str2) {
    while (*str1 != '\0' && *str2 != '\0') {
        char c1 = tolower(*str1);
        char c2 = tolower(*str2);
        if (c1 < c2) {
            return -1;
        } else if (c1 > c2) {
            return 1;
        }
        str1++;
        str2++;
    }
    if (*str1 == '\0' && *str2 != '\0') {
        return -1;
    } else if (*str1 != '\0' && *str2 == '\0') {
        return 1;
    }
    return 0;
}

int main() {
    char str1[] = "Hello";
    char str2[] = "hello";
    int result = my_stricmp(str1, str2);
    if (result < 0) {
        printf("'%s' is less than '%s'\n", str1, str2);
    } else if (result > 0) {
        printf("'%s' is greater than '%s'\n", str1, str2);
    } else {
        printf("'%s' is equal to '%s'\n", str1, str2);
    }
    return 0;
}