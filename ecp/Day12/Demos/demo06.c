#include<stdio.h>
#include<string.h>

//  strchr, strrchr, strchrnul - locate character in string
// First occurance
// char *strchr(const char *s, int c);
//		s - base address of string
// 		c - character to be located in string
//		return value - address of character where c is matched
//					   NULL if character is not found

//  Last occurance
// char *strrchr(const char *s, int c);

int main(void)
{
	char str[16] = "desd";
	char ch = 'd';
	char *ptr;

	// first occurance
	ptr = strchr(str, ch);
	printf("str = %u\n", str);
	printf("ptr = %u\n", ptr);
	printf("str = %s\n", str);
	printf("*ptr = %c\n", *ptr);

	printf("--------------------\n");
	// last occurance
	ptr = strrchr(str, ch);
	printf("str = %u\n", str);
	printf("ptr = %u\n", ptr);
	printf("str = %s\n", str);
	printf("*ptr = %c\n", *ptr);



	return 0;
}




















