#include<stdio.h>
#include<stdlib.h>

void accept_array(int (*)[4]);
void print_array(int (*)[4]);

int main(void)
{
	int row = 3, col = 4;
	int (*arr)[4] = NULL;

	//1. create array to store addresses of 1D arrays(rows)
	arr = (int (*)[4])malloc(col * row * sizeof(int));

	//3. use allocated space
	accept_array(arr);
	print_array(arr);

	//4. release the space created at runtime
	free(arr);

	return 0;
}

void accept_array(int (*arr)[4])
{
	printf("Enter array elements : \n");
	for(int i = 0 ; i < 3 ; i++)
	{
		for(int j = 0 ; j < 4 ; j++)
		{
			scanf("%d", &arr[i][j]);
		}
	}
}
void print_array(int (*arr)[4])
{
	printf("Array elements : \n");
	for(int i = 0 ; i < 3 ; i++)
	{
		for(int j = 0 ; j < 4 ; j++)
		{
			printf("%-4d", arr[i][j]);
		}
		printf("\n");
	}

}



















