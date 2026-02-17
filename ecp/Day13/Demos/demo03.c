#include<stdio.h>

int main(void)
{
	const int num = 10;

	int *ptr = &num;
	// ptr is a pointer to int
			// warning: initialization discards ‘const’ 
			// qualifier from pointer target type
	
	printf("before updating : num = %d\n", num);

	// num = 20;		// error
	*ptr = 20;

	printf("after updating : num = %d\n", num);
	
	return 0;
}




















