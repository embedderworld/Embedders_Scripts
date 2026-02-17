#include<stdio.h>

#define SWAP(n1, n2, type) {type t = n1; n1 = n2; n2 = t;}

int main(void)
{
	int num1 = 10, num2 = 20;
	char ch1 = 'A', ch2 = 'B';

	printf("num1 = %d, num2 = %d\n", num1, num2);
	SWAP(num1, num2, int);
	printf("num1 = %d, num2 = %d\n", num1, num2);
	
	printf("ch1 = %c, ch2 = %c\n", ch1, ch2);
	SWAP(ch1, ch2, char);
	printf("ch1 = %c, ch2 = %c\n", ch1, ch2);

	return 0;
}




















