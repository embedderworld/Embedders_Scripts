#include<stdio.h>
#include<stdlib.h>

// malloc, free, calloc, realloc - allocate and free dynamic memory
// void *malloc(size_t size);
//		size - number of bytes to be allocated
//		returns starting address of allocated space

// void free(void *ptr);
//		ptr - address of memory to be released/freed

int main(void)
{
	void *ptr = malloc(sizeof(int));


	*(int *)ptr = 10;
	printf("*ptr = %d\n", *(int *)ptr);

	
	*(float *)ptr = 3.142;
	printf("*ptr = %f\n", *(float *)ptr);

	free(ptr);

	return 0;
}




















