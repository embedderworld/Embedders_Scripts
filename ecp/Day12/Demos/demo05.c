#include<stdio.h>
#include<string.h>

//  strcat, strncat - concatenate two strings
//  char *strcat(char *dest, const char *src);
//		dest - base address of destination string
//		src - base address of source string
//		return value - address of destination string

// char *strncat(char *dest, const char *src, size_t n);
//		n - number of bytes to be appended from src to dest


int main(void)
{
	char str1[16], str2[16];

	printf("Enter string1 : ");
	scanf("%[^\n]s", str1);

	printf("Enter string2 : ");
	scanf(" %[^\n]s", str2);

	printf("before strcat() : str1 = %s, str2 = %s\n", str1, str2);

	//strcat(str2, str1);
	strncat(str2, str1, 10);

	printf("after strcat() : str1 = %s, str2 = %s\n", str1, str2);


	return 0;
}




















