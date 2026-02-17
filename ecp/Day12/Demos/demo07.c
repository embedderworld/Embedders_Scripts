#include<stdio.h>
#include<string.h>

// strstr, strcasestr - locate a substring
// char *strstr(const char *haystack, const char *needle);
//		haystack - base address of main string
//		needle - vase address of sub string
//		return value	- address of located sub string


int main(void)
{
	char sentence[] = "I am student of PG-DESD course.";
	char word[] = "of";

	char *ptr = strstr(sentence, word);
	
	printf("base address = %u\n", sentence);
	printf("ptr = %u\n", ptr);
	printf("sentence = %s\n", sentence);
	printf("ptr = %s\n", ptr);

	return 0;
}




















