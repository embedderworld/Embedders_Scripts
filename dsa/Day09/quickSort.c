#include<stdio.h>
#include<stdlib.h>

void print_array(int arr[], int size)
{
    for(int i = 0 ; i < size ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void quick_sort(int arr[], int left, int right)
{
    //0. stop if single element partition or invalid partition
    if(left >= right)
        return;

    //1. select pivot element (left most element)
    //int pivot = arr[left];

    //2. arrange smaller elements on left side and greater elements on right side of the pivot
    int i = left, j = right;
    while(i < j){
        //2.1 find element greater than pivot from left side
        for( ; i <= right && arr[i] <= arr[left] ; i++);
        //2.2 find element less or equal than pivot from right side
        for( ; arr[j] > arr[left] ; j--);
        //2.3 if i and j are not crossed, swap ith and jth element
        if(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    //2.4 swap jth element and pivot
    int temp = arr[left];
    arr[left] = arr[j];
    arr[j] = temp;
    //3. sort left and right partition of pivot seperately
    quick_sort(arr, left, j-1);
    quick_sort(arr, j+1, right);    
}

int main(void)
{
    int arr[] = {66, 33, 99, 11, 77, 22, 55, 66, 88};

    printf("Array before sort : ");
    print_array(arr, 9);

    quick_sort(arr, 0, 8);

    printf("Array after sort : ");
    print_array(arr, 9);

    return 0;
}