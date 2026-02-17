#include<stdio.h>

int main(void)
{
	int num = 10;

	//int *ptr = &num;
	const int * const ptr = &num;
	// ptr is a constant pointer to integer constant

	printf("num = %d (%u)\n", num, &num);
	printf("ptr = %u\n", ptr);

	//num = 20;
	*ptr = 20; 	// error: assignment of read-only location ‘*ptr’
	
	printf("num = %d (%u)\n", num, &num);

	ptr++;		// error: increment of read-only variable ‘ptr’
	
	printf("ptr = %u\n", ptr);

	return 0;
}




















