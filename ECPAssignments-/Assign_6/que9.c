#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* findAndReplace(char* source, char* find, char* replace) {
    char* result = (char*)malloc((strlen(source) + 1) * sizeof(char));
    strcpy(result, source);

    char* pos = strstr(result, find);
    while (pos != NULL) {
        int findLen = strlen(find);
        int replaceLen = strlen(replace);

        char* temp = (char*)malloc((strlen(result) - findLen + replaceLen + 1) * sizeof(char));
        strncpy(temp, result, pos - result);
        temp[pos - result] = '\0';
        strcat(temp, replace);
        strcat(temp, pos + findLen);

        free(result);
        result = temp;

        pos = strstr(result, find);
    }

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