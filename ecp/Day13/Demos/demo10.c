#include<stdio.h>
#include<string.h>

// memcpy, memmove - copy memory area
// void *memcpy(void *dest, const void *src, size_t n);
//		dest - address of destination 
//		src - address of source
//		n - number of bytes to be copied
//		returns address of destination

 
// void *memmove(void *dest, const void *src, size_t n);
//		dest - address of destination 
//		src - address of source
//		n - number of bytes to be copied
//		returns address of destination

int main(void)
{
	int arr1[5] = {10, 20, 30, 40, 50};
	int arr2[5];

	// arr2 = arr1;			// error

	//memcpy(arr2, arr1, sizeof(arr1));
	memcpy(arr2, arr1, 12);

	printf("arr2 : ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%-4d", arr2[i]);
	printf("\n");


	memmove(arr1 + 2, arr1, 12);

	printf("arr1 : ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%-4d", arr1[i]);
	printf("\n");
	return 0;
}




















