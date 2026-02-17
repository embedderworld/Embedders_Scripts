#include<stdio.h>

//int arr[5];
int main(void)
{
	int arr[5];
	//int arr[5] = {10, 20, 30, 40, 50};
	//int arr[5] = {10, 20, 30};

	printf("arr[0] = %d\n", arr[0]);
	printf("arr[1] = %d\n", arr[1]);
	printf("arr[2] = %d\n", arr[2]);
	printf("arr[3] = %d\n", arr[3]);
	printf("arr[4] = %d\n", arr[4]);

	arr[3] = 44;

	printf("Array :: ");
	for(int index = 0 ; index < 5 ; index++)
		printf("\t%d", arr[index]);
	printf("\n");

	return 0;
}




















