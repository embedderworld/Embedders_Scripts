#include<stdio.h>

void acceptarr(int arr[]);
void printarr(int arr[]);
void selectionsort(int arr[]);

int main(){
    int arr[5];
    acceptarr(arr);
    printf("\nArray : ");
    printarr(arr);
    printf("\nSorted Array : ");
    selectionsort(arr);
    printarr(arr);

    return 0;
}

void acceptarr(int arr[]){
    for(int i=0; i<5; i++){
        printf("arr[%d] : ",i);
        scanf("%d",&arr[i]);
    }
}

void printarr(int arr[]){
    for(int i=0; i<5; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

void selectionsort(int arr[]){
    int i, j, min_idx;
    for (i = 0; i < 4; i++) {
        min_idx = i;
        for (j = i+1; j < 5; j++) {
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}
