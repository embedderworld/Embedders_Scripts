#include<stdio.h>
#include<string.h>

// strlen - calculate the length of a string
// size_t strlen(const char *s);
	// s - address of string whose length to be calculated
	// return value - number of bytes in given string excluding '\0' byte

int main(void)
{
	char str[16];

	printf("Enter string : ");
	scanf("%[^\n]s", str);

	int len = strlen(str);

	printf("str = %s\n", str);
	printf("length : %d\n", len);

	return 0;
}




















