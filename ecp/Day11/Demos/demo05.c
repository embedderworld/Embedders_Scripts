#include<stdio.h>

int main(void)
{
	int arr[5];

	printf("Enter array elements : ");
	for(int i = 0 ; i < 5 ; i++)			// i = 0 - 4
		scanf("%d", &arr[i]);				// arr[i] - ith index element
											// &arr[i] - address of ith index element

	printf("Array :: ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%-4d", arr[i]);
	printf("\n");

	return 0;
}




















