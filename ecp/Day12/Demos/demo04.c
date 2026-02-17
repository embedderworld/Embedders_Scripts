#include<stdio.h>
#include<string.h>

// strcmp, strncmp - compare two strings
// int strcmp(const char *s1, const char *s2);
//		s1 - base address of first string
//		s2 - base address of second string
//		return value	< 0		 if s1 is less than s2
//						= 0		 if s1 is equal to s2
//						> 0		 if s1 is greater than s2

// int strncmp(const char *s1, const char *s2, size_t n);
//		n - number of bytes to be compared (from starting of both strings)


int main(void)
{
	char str1[16], str2[16];

	printf("Enter string1 : ");
	scanf("%[^\n]s", str1);

	printf("Enter string2 : ");
	scanf(" %[^\n]s", str2);

	printf("str1 = %s, str2 = %s\n", str1, str2);

	//int ret = strcmp(str1, str2);
	int ret = strncmp(str1, str2, 3);
	if(ret < 0)
		printf("str1 is less than str2\n");
	else if(ret == 0)
		printf("str1 and str2 are equal\n");
	else
		printf("str1 is greater than str2\n");
	
	printf("Return value =  %d\n", ret);

	return 0;
}




















