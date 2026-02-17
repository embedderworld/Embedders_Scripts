#include<stdio.h>

int main(void)
{
	char str1[4] = {'d', 'e', 's', 'd'};
	char str2[] = {'d', 'e', 's', 'd', '\0'};
	char str3[] = "desd\0";			
	// char str4[4] = "desd";
	char *str5 = "desd";

	printf("str1 = %s, sizeof(str1) = %d\n", str1, sizeof(str1));
	printf("str2 = %s, sizeof(str2) = %d\n", str2, sizeof(str2));
	printf("str3 = %s, sizeof(str3) = %d\n", str3, sizeof(str3));
	printf("str5 = %s, sizeof(str5) = %d\n", str5, sizeof(str5));

	return 0;
}




















