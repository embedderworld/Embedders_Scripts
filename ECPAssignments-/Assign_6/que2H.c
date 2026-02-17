#include <stdio.h>
#include<string.h>

char* my_strstr(const char *str, const char *substr) {
    int substr_len = strlen(substr);
    while (*str != '\0') {
        int i = 0;
        while (i < substr_len && *(str + i) == *(substr + i)) {
            i++;
        }
        if (i == substr_len) {
            return (char*)str;
        }
        str++;
    }
    return NULL;
}

int main() {
    char str[] = "HardikChotalia";
    char substr[] = "kCh";
    char* result = my_strstr(str, substr);
    if (result != NULL) {
        printf("Substring '%s' found at index %ld\n", substr, result - str);
    } else {
        printf("Substring '%s' not found in the string\n", substr);
    }
    return 0;
}