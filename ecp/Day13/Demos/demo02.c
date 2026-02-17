#include<stdio.h>

int main(void)
{
	int num1 = 10;
	// num1 is a variable of type int

	const int num2 = 10;
	// num2 is a variable of type int constant

	//int const num2 = 10;
	// num2 is a variable of type constant int

	printf("num1 = %d, num2 = %d\n", num1, num2);
	
	num1 = 20;
	num2 = 20;		// error: assignment of read-only variable ‘num2’

	printf("num1 = %d, num2 = %d\n", num1, num2);
	return 0;
}




















