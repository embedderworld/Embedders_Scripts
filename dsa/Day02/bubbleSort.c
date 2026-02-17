#include<stdio.h>

#define SIZE 6

void print_array(int arr[], int N)
{
    printf("Array : ");
    for(int i = 0 ; i < N ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void bubble_sort(int arr[], int N)
{
    int passes = 0, comps = 0;
   //1. count N-1 passes or repeate N-1 times
   for(int i = 1 ; i < N ; i++)
   {
        passes++;
        //2. compare consecutive pairs of elements one by one
        for(int j = 0 ; j < N - i  ; j++)
        {
            comps++;
            //3. if left element (j) is greater than right element (j+1) then swap both
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
   }
   printf("No of passes : %d\n", passes);
   printf("No of comps : %d\n", comps);
}

void improved_bubble_sort(int arr[], int N)
{
    int passes = 0, comps = 0, flag;
   //1. count N-1 passes or repeate N-1 times
   for(int i = 1 ; i < N ; i++)
   {
        passes++;
        flag = 0;
        //2. compare consecutive pairs of elements one by one
        for(int j = 0 ; j < N - i  ; j++)
        {
            comps++;
            //3. if left element (j) is greater than right element (j+1) then swap both
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = 1;
            }
        }
        if(flag == 0)
            break;
   }
   printf("No of passes : %d\n", passes);
   printf("No of comps : %d\n", comps);
}

int main(void)
{
    //int arr[SIZE] = {44, 11, 55, 22, 66, 33};
    int arr[SIZE] = {11, 22, 33, 44, 55, 66};

    printf("Before sort ");
    print_array(arr, SIZE);

    //bubble_sort(arr, SIZE);
    improved_bubble_sort(arr, SIZE);
    
    printf("After sort ");
    print_array(arr, SIZE);
    return 0;
}