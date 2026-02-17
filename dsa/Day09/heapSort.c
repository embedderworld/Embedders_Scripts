#include<stdio.h>
#include<stdlib.h>

int SIZE = 0;

void print_array(int arr[], int size)
{
    for(int i = 0 ; i < size ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void create_heap(int arr[], int size)
{
    for(int i = 1 ; i <= size ; i++)
    {
        //1. increment size of heap
        SIZE++;
        //2. add new value at first empty index from left side
        //3. adjust position of newly added value by comparing with all its ancestors
        int ci = SIZE;
        int pi = ci / 2;
        while(pi >= 1){
            //1. if parent is already greater than child
            if(arr[pi] > arr[ci])
                break;
            //2. if child is greater than parent swap
            int temp = arr[ci];
            arr[ci] = arr[pi];
            arr[pi] = temp;
            //3. update parent and child index
            ci = pi;
            pi = ci / 2;
        }
    }
}

void delete_heap(int arr[], int size)
{
    for(int i = 1 ; i <= size ; i++)
    {
        //1. swap last element and root element
        int max = arr[1];
        arr[1] = arr[SIZE];
        arr[SIZE] = max;
        //2. decrement size of heap
        SIZE--;
        //3. adjust position of root by comparing with its descendents
        int pi = 1;
        int ci = pi * 2;
        while(ci <= SIZE){
            //1. find index of max child
            if( (ci + 1) <= SIZE && arr[ci + 1] > arr[ci])
                ci = ci + 1;
            //2. if parent is already greater than max child
            if(arr[pi] > arr[ci])
                break;
            //3. if max child is greater than parent swap
            int temp = arr[ci];
            arr[ci] = arr[pi];
            arr[pi] = temp;
            //4. update parent and child index
            pi = ci;
            ci = pi * 2;
        }
    }
}

void heap_sort(int arr[], int size)
{
    //1. create heap from array
    create_heap(arr, size);
   
    //2. delete all elements from heap
    delete_heap(arr, size);
}

int main(void)
{
    int arr[] = {0, 6, 14, 3, 26, 8, 18, 21, 9, 5};

    printf("Array before sort : ");
    print_array(arr, 10);

    heap_sort(arr, 9);

    printf("Array after sort : ");
    print_array(arr, 10);

    return 0;
}