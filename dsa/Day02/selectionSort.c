#include<stdio.h>

#define SIZE 6

void print_array(int arr[], int N)
{
    printf("Array : ");
    for(int i = 0 ; i < N ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void selection_sort(int arr[], int N)
{
    //1. select one position of the array
    for(int i = 0 ; i < N-1 ; i++)
    {
        //2. find smallest element out of remaining elements
        int min_index = i;
        for(int j = i + 1 ; j < N ; j++)
        {
            if(arr[j] < arr[min_index])
                min_index = j;
        }
        //3. swap selected position element and smallest element
        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}

int main(void)
{
    int arr[SIZE] = {44, 11, 55, 22, 66, 33};

    printf("Before ");
    print_array(arr, SIZE);

    selection_sort(arr, SIZE);

    printf("After ");
    print_array(arr, SIZE);
    return 0;
}