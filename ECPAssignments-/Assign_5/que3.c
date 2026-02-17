#include<stdio.h>

void acceptarr(int arr[]);
void orgarr(int arr[]);
void revarr(int arr[]);
void printarr(int arr[]);

int main(){
int arr[5];
	acceptarr(arr);
	printf("Original Array : ");
	orgarr(arr);
	revarr(arr);
	printf("Reverse Array : ");
	printarr(arr);
return 0;
}

void acceptarr(int arr[]){
	for(int i=0; i<5; i++){
		printf("arr[%d] : ",i);
		scanf("%d",&arr[i]);
		}
}

void orgarr(int arr[]){
	for(int i=0; i<5; i++){
		printf("%d\t",arr[i]);
		}
	printf("\n");
	}

void revarr(int arr[]){
	int start = 0;
	int end = 4;
	int temp;
	while(start < end){
	temp = arr[start];
	arr[start] = arr[end];
	arr[end] = temp;
	start++;
	end--;
	}
}

void printarr(int arr[]){
	for(int i=0; i<5; i++){
		printf("%d\t",arr[i]);
		}
	printf("\n");
	}
