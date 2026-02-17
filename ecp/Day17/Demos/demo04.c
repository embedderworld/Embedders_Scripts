#include<stdio.h>

int add(int, int);
float sum(float, float);

int main(void)
{
	int (*fpadd)(int, int) = add;

	float (*fpsum)(float, float) = sum;

	printf("addtion = %d\n", fpadd(10, 20));
	printf("sum = %f\n", fpsum(1.5f, 2.5f));
	return 0;
}

int add(int num1, int num2)
{
	return num1 + num2;
}

float sum(float num1, float num2)
{
	return num1 + num2;
}



















