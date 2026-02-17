#include<stdio.h>
char* my_itoa(int value, char* str, int base) {
    int i = 0;
    int sign = 0;
    int digit;
    if (value < 0) {
        sign = 1;
        value = -value;
    }
    do {
        digit = value % base;
        value /= base;
        if (digit < 10) {
            str[i++] = '0' + digit;
        } else {
            str[i++] = 'a' + digit - 10; 
        }
    } while (value > 0);
    if (sign) {
        str[i++] = '-';
    }
    for (int j = 0; j < i / 2; j++) {
        char temp = str[j];
        str[j] = str[i - j - 1];
        str[i - j - 1] = temp;
    }
    str[i] = '\0';
    return str;
}

int main() {
    char str[20];
    int num = 123;
    int base = 10;
    my_itoa(num, str, base);
    printf("%s\n", str);
    num = -456;
    base = 16;
    my_itoa(num, str, base);
    printf("%s\n", str);
    return 0;
}
