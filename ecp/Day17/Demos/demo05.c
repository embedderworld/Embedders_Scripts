#include<stdio.h>
#include<stdlib.h>

// void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *));
// void - return type
// void *base - base address of an array
// size_t nmemb - length of array
// size_t size -  size of individual element of array
// int (*compar)(const void *, const void *) - address of compare function

int compare(const void *p1, const void *p2)
{
	int num1 = *(int *)p1;
	int num2 = *(int *)p2;
	return num1 - num2;
}

int main(void)
{
	int arr[5] = {33, 22, 44, 11, 55};

	printf("Before sort arr : ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%-4d", arr[i]);
	printf("\n");

	qsort(arr, 5, sizeof(int), compare);

	printf("After sort arr : ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%-4d", arr[i]);
	printf("\n");
	return 0;
}




















