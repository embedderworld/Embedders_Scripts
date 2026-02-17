#include<stdio.h>

int calculate(int num1, int num2, int *pdiff)
{
	int sum = num1 + num2;
	*pdiff = num1 - num2;
	
	return sum;
}

int main(void)
{
	int num1 = 200, num2 = 100;
	int sum, diff;

	printf("num1 = %d, num2 = %d\n", num1, num2);
	
	sum = calculate(num1, num2, &diff);

	printf("sum = %d\n", sum);
	printf("diff = %d\n", diff);

	return 0;
}










