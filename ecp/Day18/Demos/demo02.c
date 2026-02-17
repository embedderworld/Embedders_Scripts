#include<stdio.h>

int addition(int n1, int n2)
{
	int sum = n1 - n2;
	return sum;
}

void print_result(int op1, int op2, int result)
{
	printf("%d + %d = %d\n", op1, op2, result);
}

void print_array(void)
{
	int arr[5] = {10, 20, 30, 40, 50};

	for(int i = 0 ; i <= 5 ; i++)
		printf("%d\n", arr[i]);
}


int main(void)
{
	int num1, num2;
	int res;

	printf("Enter two numbers : ");
	scanf("%d %d", &num1, &num2);

	res = addition(num1, num2);

	print_result(num1, num2, res);

	print_array();

	return 0;
}




















