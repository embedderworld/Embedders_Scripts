#include<stdio.h>

int binary_search(int arr[], int size, int key)
{
     int left = 0, right = size - 1, mid;

     //1. search key till valid partition or not found
     while(left <= right)
     {
        //2. find middle index of the array
        int mid = (left + right) / 2;
        //3. compare key with middle element
        if(key == arr[mid])
            //3.1 if key is matching, return its index
            return mid;
        //3.2 if key is less than middle element, then search it into left partition
        else if(key < arr[mid])
            right = mid - 1;
        //3.3 if key is greater than middle element, then search it into right partition
        else
            left = mid + 1;
     }
     //4. if key is not found, return -1
     return -1;
}


int binary_search_recursive(int arr[], int left, int right, int key)
{
     int mid;

     //1. stop of partition is invalid
     if(left > right)
        return -1;
     
     //2. find middle index of the array
     mid = (left + right) / 2;
     //3. compare key with middle element
     if(key == arr[mid])
        //3.1 if key is matching, return its index
        return mid;
     //3.2 if key is less than middle element, then search it into left partition
     else if(key < arr[mid])
        return binary_search_recursive(arr, left, mid - 1, key);
     //3.3 if key is greater than middle element, then search it into right partition
     else
        return binary_search_recursive(arr, mid + 1, right, key);
}

int main(void)
{
    int key;
    int arr[] = {11, 22, 33, 44, 55, 66, 77, 88, 99};

    printf("Enter key : ");
    scanf("%d", &key);

    //int index = binary_search(arr, 9, key);
    int index = binary_search_recursive(arr, 0, 8, key);
    if(index != -1)
        printf("Key is found at index %d\n", index);
    else
        printf("Key is not found\n");

    return 0;
}