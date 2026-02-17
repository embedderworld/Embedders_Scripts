#include<stdio.h>

//void accept_array(double arr[], int length);
//void print_array(double arr[], int length);

void accept_array(double *arr, int length);
void print_array(double *arr, int length);

int main(void)
{
	double arr[5];

	accept_array(arr, 5);
	print_array(arr, 5);

	return 0;
}

void accept_array(double *ptr, int length)
{
	printf("Enter array elements : ");
	for(int i = 0 ; i < length ; i++)
		scanf("%lf", &ptr[i]);
}

void print_array(double *ptr, int length)
{
	printf("Array elements : ");
	for(int i = 0 ; i < length ; i++)
		printf(" %.2lf", ptr[i]);
	printf("\n");
}

















