#include <stdio.h>

char* my_strrev(char* str) {
    int start = 0;
    int end = strlen(str) - 1;
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
    return str;
}

int main() {
    char str[] = "Hardik";
    my_strrev(str);
    printf("Reversed string: %s\n", str);
    return 0;
}