#include<stdio.h>
#include<stdlib.h>

void print_array(int arr[], int size)
{
    for(int i = 0 ; i < size ; i++)
        printf("%-4d", arr[i]);
    printf("\n");
}

void merge_sort(int arr[], int left, int right)
{
    //0. stop if single element partition
    if(left == right)
        return;
    //1. divide array into two parts
    int mid = (left + right) / 2;
    //2. sort both partitions individuallay
    merge_sort(arr, left, mid);
    merge_sort(arr, mid+1, right);
    //3. merge sorted partitions into temp array
    int i = left, j = mid + 1, k = 0;
    int size = right - left + 1;
    int *temp = (int *)malloc(size * sizeof(int));
    while(i <= mid && j <= right){
        //3.1 compare ith element with jth element
        if(arr[i] < arr[j]){
            temp[k] = arr[i];
            i++;
            k++;
        }else{
            temp[k] = arr[j];
            j++;
            k++;
        }
    }
    //3.2 if left partition is finished, add remaining elements of right partition into temp
    while(j <= right){
        temp[k] = arr[j];
        j++;
        k++;
    }
    //3.3 if right partition is finished, add remaining elements of left partition into temp
    while(i <= mid){
        temp[k] = arr[i];
        i++;
        k++;
    }
    //4. overwrite temp array into original
    for(i = 0 ; i < size ; i++)
        arr[left + i] = temp[i];

    free(temp);
}

int main(void)
{
    int arr[] = {6, 1, 9, 7, 3, 8, 2, 4, 5};

    printf("Array before sort : ");
    print_array(arr, 9);

    merge_sort(arr, 0, 8);

    printf("Array after sort : ");
    print_array(arr, 9);

    return 0;
}