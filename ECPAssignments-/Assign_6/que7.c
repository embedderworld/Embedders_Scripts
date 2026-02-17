#include <stdio.h>
#include <string.h>
#include<stdlib.h>

char* intToRoman(int num) {
    int val[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char* syb[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    char* roman = (char*)malloc(20 * sizeof(char));
    int i = 0, j = 0;

    while (num > 0) {
        if (num >= val[i]) {
            roman[j++] = syb[i][0];
            num -= val[i];
        } else {
            i++;
        }
    }

    roman[j] = '\0';
    return roman;
}

int romanToInt(char* roman) {
    int val[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char* syb[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    int i = 0, num = 0;

    while (*roman != '\0') {
        for (i = 0; i < 13; i++) {
            if (strncmp(roman, syb[i], strlen(syb[i])) == 0) {
                num += val[i];
                roman += strlen(syb[i]);
                break;
            }
        }
    }

    return num;
}

int main() {
    int num = 1234;
    char* roman = intToRoman(num);
    printf("%s\n", roman); 

    char romanStr[] = "MCMXCIV";
    int decimal = romanToInt(romanStr);
    printf("%d\n", decimal); 

    return 0;
}