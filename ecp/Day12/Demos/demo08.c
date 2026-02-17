#include<stdio.h>
#include<string.h>

// strtok - extract tokens from strings
// char *strtok(char *str, const char *delim);
//		str - address of string to be parsed
//		delim - list of delimiters
//		return value - address of token


int main(void)
{
	char str[] = "PG-DESD PG-DMC PG-DAC PG-DBDA PG-DITISS";
	char *ptr;

	ptr = strtok(str, " ");
	printf("ptr = %s\n", ptr);

	ptr = strtok(NULL, " ");
	printf("ptr = %s\n", ptr);

	ptr = strtok(NULL, " ");
	printf("ptr = %s\n", ptr);

	ptr = strtok(NULL, " ");
	printf("ptr = %s\n", ptr);

	ptr = strtok(NULL, " ");
	printf("ptr = %s\n", ptr);

	ptr = strtok(NULL, " ");
	printf("ptr = %s\n", ptr);

	return 0;
}




















