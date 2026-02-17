#include<stdio.h>
#include<string.h>

// memset - fill memory with a constant byte
// void *memset(void *s, int c, size_t n);
//		s - starting address from where want to fill memory
//		c - constant byte by which want to fill memory
//		n - number of bytes to be filled by constant byte
//		returns same starting address

int main(void)
{
	int num;

	//memset(&num, 0, sizeof(int));
	memset(&num, 'A', sizeof(int));

	printf("num = %x\n", num);

	int arr[5];

	memset(arr, 0, sizeof(arr));

	printf("arr :: ");
	for(int i = 0 ; i < 5 ; i++)
		printf("%d ", arr[i]);
	printf("\n");

	return 0;
}




















