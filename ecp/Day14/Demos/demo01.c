#include<stdio.h>

int main(void)
{
	int num1 = 10, num2 = 20, num3 = 30;
	int *arr[3] = {&num1, &num2, &num3};
	// arr is an array '[]' of '3' integer pointers 'int *'

	//int num;
	//char *ptr = &num;

	printf("arr = %u\n", arr);
	printf("arr[0] = %u [%u]\n", arr[0], &arr[0]);
	printf("arr[1] = %u [%u]\n", arr[1], &arr[1]);
	printf("arr[2] = %u [%u]\n", arr[2], &arr[2]);

	printf("num1 = %u\n", *arr[0]);
	printf("num2 = %u\n", *arr[1]);
	printf("num3 = %u\n", *arr[2]);

	return 0;
}




















