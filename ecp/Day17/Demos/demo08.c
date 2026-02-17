#include<stdio.h>

float sum(float, float);
float product(float, float);

typedef float (*fptr_t)(float, float);

typedef float fun_t(float, float);

int main(void)
{
	fptr_t psum = sum;

	//fptr_t arr[4];
	
	printf("sum = %f\n", psum(10.0f, 10.5f));

	fun_t *pproduct = product;

	fun_t *arr[4];

	printf("product = %f\n", pproduct(10.0f, 10.5f));

	return 0;
}

float sum(float num1, float num2)
{
	return num1 + num2;
}

float product(float num1, float num2)
{
	return num1 * num2;
}

















