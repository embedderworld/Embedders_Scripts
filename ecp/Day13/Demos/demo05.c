#include<stdio.h>

int main(void)
{
	int num = 10;

	const int *ptr = &num;
	//int const *ptr = &num;
	// ptr is a pointer to int const
	
	printf("before updating : num = %d\n", num);

	//num = 20;		
	//*ptr = 20;			// error: assignment of read-only location ‘*ptr’

	ptr++;

	printf("after updating : num = %d\n", num);
	
	return 0;
}




















