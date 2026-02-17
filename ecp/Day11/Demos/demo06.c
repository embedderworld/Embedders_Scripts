#include<stdio.h>

int main(void)
{
	int arr[] = {10, 20, 30, 40, 50};

	// arr - base address of the array
	// base address - address of first element (0th index)

	printf("arr = %u\n", arr);

	printf("Array addresses : \n");
	for(int i = 0 ; i < 5 ; i++)
		printf("  %u", &arr[i]);
	printf("\n");
	
	printf("sizeof(arr) = %d\n", sizeof(arr));

	int *ptr = arr;

	for(int i = 0 ; i < 5 ; i++)
		printf("arr[%d] = %d (%u)\n", i, ptr[i], ptr + i);

	// arr++;		// error
	ptr++;
	printf("ptr = %u\n", ptr);

	return 0;
}




















