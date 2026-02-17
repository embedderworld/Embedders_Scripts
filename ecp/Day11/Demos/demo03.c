#include<stdio.h>

int main(void)
{
	//char *ptr = 100;
	int *ptr = 100;
	
	printf("ptr = %u\n", ptr);

	printf("ptr + 1 = %u\n", ptr + 1);
		// ptr + 1	--> ptr + 1 * SF(ptr)
		// 			-->	100 + 1 * 4	= 104

	printf("ptr + 2 = %u\n", ptr + 2);
		// ptr + 2	--> ptr + 2 * SF(ptr)
		// 			-->	100 + 2 * 4	= 108
	
	printf("ptr - 1 = %u\n", ptr - 1);
		// ptr - 1	--> ptr - 1 * SF(ptr)
		// 			-->	100 - 1 * 4	= 96
	
	printf("ptr - 2 = %u\n", ptr - 2);
		// ptr - 2	--> ptr - 2 * SF(ptr)
		// 			-->	100 - 2 * 4	= 92

	int *ptr1 = 120;
	int *ptr2 = 100;
	
	printf("ptr1 - ptr2 = %d\n", ptr1 - ptr2);
		// ptr1 - ptr2 = (ptr1 - ptr2)	/ SF(ptr1)
		//				= (120 - 100) / 4
		//				= 5


	return 0;
}




















