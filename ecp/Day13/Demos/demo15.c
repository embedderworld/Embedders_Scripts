#include<stdio.h>
#include<stdlib.h>

// allocate memory to array of integers
//  void *calloc(size_t nmemb, size_t size);
//		nmemb - length of array / number of elements
//		size - size of individual element
//		returns starting address of allocated space

int main(void)
{
	int length;

	//1. take array length from user
	printf("Enter length of array : ");
	scanf("%d", &length);

	//2. allocate memory space to array dynamically
	// Total size of array  = length * sizeof(datatype)
	int *ptr = (int *)calloc(length, sizeof(int));
	if(ptr == NULL)
	{
		printf("malloc() failed : memory is not allocated...\n");
		return -1;
	}
	
	//3. use allocated space
	//printf("Enter array elements : ");
	//for(int i = 0 ; i < length ; i++)
	//	scanf("%d", ptr + i);

	printf("Array : ");
	for(int i = 0 ; i < length ; i++)
		printf("%-4d", ptr[i]);
	printf("\n");

	//4. release allocated space/memory
	//free(ptr);

	return 0;
}




















