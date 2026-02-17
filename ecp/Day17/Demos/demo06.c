#include<stdio.h>

int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);

int main(void)
{
	int (*ptr1)(int, int) = add;
	int (*ptr2)(int, int) = sub;
	int (*ptr3)(int, int) = mul;
	int (*ptr4)(int, int) = div;

	int num1, num2;
	printf("Enter two numbers : ");
	scanf("%d %d", &num1, &num2);

	printf("sum = %d\n", ptr1(num1, num2));
	printf("diff = %d\n", ptr2(num1, num2));
	printf("product = %d\n", ptr3(num1, num2));
	printf("quotient = %d\n", ptr4(num1, num2));
	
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















