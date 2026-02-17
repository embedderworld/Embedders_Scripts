#include <stdio.h>
#include <string.h>

int main() {
    // a. strlen()
    char str1[] = "Hardik Chotalia";
    int length = strlen(str1);
    printf("Length of '%s' is %d\n", str1, length);
//-------------------------------------------------------------------------------------------------------
    // b. strcpy()
    char str2[20];
    char str3[] = "Hardik";
    strcpy(str2, str3);
    printf("Copied string: %s\n", str2);
//-------------------------------------------------------------------------------------------------------
    // c. strcat()
    char str4[20] = "Hardik ";
    char str5[] = "Chotalia";
    strcat(str4, str5);
    printf("Concatenated string: %s\n", str4);
//-------------------------------------------------------------------------------------------------------
    // d. strcmp()
    char str6[] = "Hardik";
    char str7[] = "HarDiK";
    int result = strcmp(str6, str7);
    if (result < 0) {
        printf("'%s' is less than '%s'\n", str6, str7);
    } else if (result > 0) {
        printf("'%s' is greater than '%s'\n", str6, str7);
    } else {
        printf("'%s' is equal to '%s'\n", str6, str7);
    }
//-------------------------------------------------------------------------------------------------------
    // e. stricmp()
    char str8[] = "Hello";
    char str9[] = "hello";
    int result2 = strcasecmp(str8, str9);
    if (result2 < 0) {
        printf("'%s' is less than '%s'\n", str8, str9);
    } else if (result2 > 0) {
        printf("'%s' is greater than '%s'\n", str8, str9);
    } else {
        printf("'%s' is equal to '%s'\n", str8, str9);
    }
//-------------------------------------------------------------------------------------------------------
    // f. strrev()
    char str10[] = "Hardik";
    int start = 0;
    int end = strlen(str10) - 1;
    while (start < end) {
        char temp = str10[start];
        str10[start] = str10[end];
        str10[end] = temp;
        start++;
        end--;
    }
    printf("Reversed string: %s\n", str10);
//-------------------------------------------------------------------------------------------------------
    // g. strchr()
    char str11[] = "Hardik";
    char ch = 'e';
    char* result3 = strchr(str11, ch);
    if (result3 != NULL) {
        printf("Character '%c' found at index %ld\n", ch, result3 - str11);
    } else {
        printf("Character '%c' not found in the string\n", ch);
    }
//-------------------------------------------------------------------------------------------------------
    // h. strstr()
    char str12[] = "Hardik";
    char str13[] = "ard";
    char* result4 = strstr(str12, str13);
    if (result4 != NULL) {
        printf("Substring '%s' found at index %ld\n", str13, result4 - str12);
    } else {
        printf("Substring '%s' not found in the string\n", str13);
    }
//-------------------------------------------------------------------------------------------------------
    // i. strncpy()
    char str14[50];
    char str15[] = "Sunbeam-DESD-Aug24";
    strncpy(str14, str15, 5);
    str14[5] = '\0';
    printf("Copied substring: %s\n", str14);
//-------------------------------------------------------------------------------------------------------
    // j. strncat()
    char str16[20] = "Hello, ";
    char str17[] = "World!";
    strncat(str16, str17, 5);
    printf("Concatenated substring: %s\n", str16);
//-------------------------------------------------------------------------------------------------------
    // k. strncmp()
    char str18[] = "Hello";
    char str19[] = "World";
    int result5 = strncmp(str18, str19, 3);
    if (result5 < 0) {
        printf("'%s' is less than '%s'\n", str18, str19);
    } else if (result5 > 0) {
        printf("'%s' is greater than '%s'\n", str18, str19);
    } else {
        printf("'%s' is equal to '%s'\n", str18, str19);
    }
//-------------------------------------------------------------------------------------------------------
    // l. strtok()
    char str20[] = "Hardik, Hasmukh, Chotalia";
    const char delimiters[] = ",.";
    char* token = strtok(str20, delimiters);
    while (token != NULL) {
        printf("Token: %s\n", token);
        token = strtok(NULL, delimiters);
    }

    return 0;
}