#include<stdio.h>

void print_array(int arr[], int length);
int find_max(int arr[], int length);
int find_min(int arr[], int length);
int linear_search(int arr[], int length, int key);
void reverse_array(int arr[], int length);
int selection_sort(int arr[], int length);

int main(void)
{
	int arr[5] = {22, 33, 66, 44, 11};
	int choice, key, ret;

	do
	{
		printf("1. Print array\n");
		printf("2. Find max\n");
		printf("3. Find min\n");
		printf("4. Search key\n");
		printf("5. Reverse array\n");
		printf("6. Selection sort\n");
		printf("Enter your choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1:
				print_array(arr, 5);
				break;

			case 2:
				printf("Maximum value : %d\n", find_max(arr, 5));
				break;

			case 3:
				printf("Minimum value : %d\n", find_min(arr, 5));
				break;

			case 4:
				printf("Enter key to be searched : ");
				scanf("%d", &key);

				ret = linear_search(arr, 5, key);
				if(ret == -1)
					printf("Key is not found\n");
				else
					printf("Key is found at index %d\n", ret);

				break;

			case 5:
				reverse_array(arr, 5);
				break;

			case 6:
				selection_sort(arr, 5);
				break;
		}
	}while(choice != 0);

	return 0;
}



void print_array(int arr[], int length)
{
	printf("Array : ");
	for(int i = 0 ; i < length ; i++)
		printf("%-4d", arr[i]);
	printf("\n");
}

int find_max(int arr[], int length)
{
	int max = arr[0];
	for(int i = 1 ; i < length ; i++)
	{
		if(arr[i] > max)
			max = arr[i];
	}
	return max;
}

int find_min(int arr[], int length)
{
	int min = arr[0];
	for(int i = 1 ; i < length ; i++)
	{
		if(arr[i] < min)
			min = arr[i];
	}
	return min;

}

int linear_search(int arr[], int length, int key)
{
	for(int i = 0 ; i < length ; i++)
	{
		if(key == arr[i])
			return i;
	}
	return -1;
}

void reverse_array(int arr[], int length)
{
	int i = 0, j = length - 1;
	while(i < j)
	{
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
}

int selection_sort(int arr[], int length)
{
	for(int i = 0 ; i < length-1 ; i++)
	{
		for(int j = i + 1 ; j < length ; j++)
		{
			if(arr[i] > arr[j])
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}













