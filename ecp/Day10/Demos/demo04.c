#include<stdio.h>

int main(void)
{
	int num = 10;
	// num is a variable of type int
	int *ptr = &num;
	// ptr is a pointer '*' variable of type int

	printf("num = %d\n", num);
	printf("&num = %p\n", &num);
	printf("ptr = %p\n", ptr);

	printf("*ptr = %d\n", *ptr);

	*ptr = 20;

	printf("num = %d\n", num);

	//	? = num;		// read
	//	num = ?;		// write
	
	//	? = *ptr;		// read
	//	*ptr = ?;		// write

	return 0;
}






