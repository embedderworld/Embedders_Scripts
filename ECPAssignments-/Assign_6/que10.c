#include <stdio.h>
#include <stdlib.h>
int strlen(char* str) {
    int len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}
void strcpy(char* dest, char* src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}
void strcat(char* dest, char* src) {
    while (*dest != '\0') {
        dest++;
    }
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}
char* findAndReplace(char* source, char* find, char* replace) {
    int sourceLen = strlen(source);
    int findLen = strlen(find);
    int replaceLen = strlen(replace);
    int resultLen = sourceLen + (replaceLen - findLen) * (sourceLen / findLen + 1);
    char* result = (char*)malloc(resultLen * sizeof(char));
    int i = 0;
    int j = 0;
    while (i < sourceLen) {
        int k = 0;
        while (k < findLen && source[i + k] == find[k]) {
            k++;
        }
        if (k == findLen) {
            strcpy(result + j, replace);
            j += replaceLen;
            i += findLen;
        } else {
            result[j] = source[i];
            j++;
            i++;
        }
    }
    result[j] = '\0';
    return result;
}

int main() {
    char source[] = "This is test time";
    char find[] = "is";
    char replace[] = "was";
    char* result = findAndReplace(source, find, replace);
    printf("%s\n", result);
    free(result);
    return 0;
}