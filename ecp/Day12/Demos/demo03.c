#include<stdio.h>
#include<string.h>

// strcpy, strncpy - copy a string
// char *strcpy(char *dest, const char *src);
//		dest - base address of destination string
//		src - base address of source string
// 		return value - address of destination string

// char *strncpy(char *dest, const char *src, size_t n);
//		n - number of bytes of source to be copied in destination

int main(void)
{
	char str1[16], str2[16];

	printf("Enter string : ");
	scanf("%[^\n]s", str1);

	printf("str1 = %s\n", str1);

	//strcpy(str2, str1);
	strncpy(str2, str1, 8);

	printf("str2 = %s\n", str2);

	return 0;
}




















