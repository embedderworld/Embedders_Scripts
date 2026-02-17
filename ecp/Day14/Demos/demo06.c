#include<stdio.h>

int main(void)
{
	int arr[5] = {10, 20, 30, 40, 50};

	// arr
	// base address of array 
		// (address of 0th index element(first element))
	
	// integer pointer
	int *ptr1 = arr;

	printf("arr = %u\n", arr);
	printf("arr + 1 = %u\n", arr + 1);
	
	printf("*ptr1 = %d\n", *ptr1);
	printf("*ptr1 + 1 = %d\n", *ptr1 + 1);		// 11

	// &arr
	// address of array - (whole array)
	
	// array pointer
	int (*ptr2)[5] = &arr;
	// ptr2 is a pointer '*' to collection '()' of 5 '[5]' integers 'int'

	printf("&arr = %u\n", &arr);
	printf("&arr + 1 = %u\n", &arr + 1);

	printf("*ptr2 = %u\n", *ptr2);
	printf("*ptr2 + 1 = %u\n", *ptr2 + 1);		// 104
	
	// printf("*(ptr2 + 1) = %u\n", *(ptr2 + 1));		

	printf("Array : \n");
	for(int i = 0 ; i < 5 ; i++)
		printf("arr[%d] = %d\n", i, *(*ptr2 + i));

	return 0;
}




















