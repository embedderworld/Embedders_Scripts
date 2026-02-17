#include<stdio.h>
#include<stdlib.h>

void accept_array(int **);
void print_array(int **);

int main(void)
{
	int row = 3, col = 4;
	int **arr = NULL;

	//1. create array to store addresses of 1D arrays(rows)
	arr = (int **)malloc(row * sizeof(int *));
	//2. create multiple 1D arrays and store their addresses into above array
	for(int i = 0 ; i < row ; i++)
		arr[i] = (int *)malloc(col * sizeof(int));

	//3. use allocated space
	accept_array(arr);
	print_array(arr);

	//4. release the space created at runtime
	for(int i = 0 ; i < row ; i++)
		free(arr[i]);
	free(arr);

	return 0;
}

void accept_array(int **arr)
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
void print_array(int **arr)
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



















