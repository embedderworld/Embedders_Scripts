#include<stdio.h>

int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);

int main(void)
{
	int (*ptr[4])(int, int) = {add, sub, mul, div};

	// ptr[0] = add;
	// ptr[1] = sub;
	// ptr[2] = mul;
	// ptr[3] = div;

	int num1, num2;
	printf("Enter two numbers : ");
	scanf("%d %d", &num1, &num2);

	printf("sum = %d\n", ptr[0](num1, num2));
	printf("diff = %d\n", ptr[1](num1, num2));
	printf("product = %d\n", ptr[2](num1, num2));
	printf("quotient = %d\n", ptr[3](num1, num2));
	
	return 0;
}

int add(int num1, int num2)
{
	return num1 + num2;
}

int sub(int num1, int num2)
{
	return num1 - num2;
}

int mul(int num1, int num2)
{
	return num1 * num2;
}

int div(int num1, int num2)
{
	return num1 / num2;
}















