#include<stdio.h>

int main(void)
{
	char str1[] = "PG-DESD";
	char str2[] = "PG-DAC";
	char str3[] = "PG-DMC";
	char str4[] = "PG-DBDA";
	
	char *arr[] = {str1, str2, str3, str4};

	printf("str1 = %u, arr[0] = %u [ %u ]\n", str1, arr[0], arr + 0);
	printf("str2 = %u, arr[1] = %u [ %u ]\n", str2, arr[1], arr + 1);
	printf("str3 = %u, arr[2] = %u [ %u ]\n", str3, arr[2], arr + 2);
	printf("str4 = %u, arr[3] = %u [ %u ]\n", str4, arr[3], arr + 3);

	printf("arr[0] = %s\n", arr[0]);
	printf("arr[1] = %s\n", arr[1]);
	printf("arr[2] = %s\n", arr[2]);
	printf("arr[3] = %s\n", arr[3]);

	return 0;
}




















