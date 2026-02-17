#include<stdio.h>
#include"header.h"

#define SIZE	5
#define PI		3.142

#define SQR(n)	((n) * (n))

int main(void)
{
	int arr[SIZE];
	int num = 5;

	printf("PI = %f\n", PI);

	printf("SQR(5) = %d\n", SQR(5));
	printf("SQR(num) = %d\n", SQR(num));
	printf("SQR(2 + 3) = %d\n", SQR(2 + 3));

	printf("Hello DESD\n");
	return 0;
}




















