#include<stdio.h>

#define SIZE 6

void print_array(int arr[], int N)
{
    printf("Array : ");
    for(int i = 0 ; i < N ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void insertion_sort(int arr[], int N)
{
    //1. pick one element of array
    for(int i = 1 ; i < N ; i++)
    {
        int temp = arr[i];
        int j;
        //2. compare picked element with all its left neighbors one by one
        for(j = i - 1 ; j >= 0 ; j--)
        {
            //3. if left neighbor is greater than picked element, then move left neighbor one position ahead
            if(arr[j] > temp)
                arr[j+1] = arr[j];
            else
                break;
        }
        //3. insert picked element at its appropriate position
        arr[j+1] = temp;
    }  
}

int main(void)
{
    int arr[SIZE] = {55, 44, 22, 66, 11, 33};

    printf("Before sort ");
    print_array(arr, SIZE);

    insertion_sort(arr, SIZE);

    printf("After sort ");
    print_array(arr, SIZE);
    return 0;
}