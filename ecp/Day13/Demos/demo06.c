#include<stdio.h>
#include<string.h>

int main(void)
{
	int num1 = 10;
	int num2 = 20;

	int * const ptr = &num1;
	// ptr is constant pointer to int

	printf("num1 = %d (%u)\nnum2 = %d (%u)\n", num1, &num1, num2, &num2);
	printf("ptr = %u\n", ptr);
	printf("*ptr = %d\n", *ptr);
	
	ptr = &num2;	// error: assignment of read-only variable ‘ptr’

	printf("ptr = %u\n", ptr);
	printf("*ptr = %d\n", *ptr);
	return 0;
}




















