#include<stdio.h>

void acceptarr(int arr[]);
void printarr(int arr[]);

int main(){
int arr[5];
	acceptarr(arr);
	printf("Array : ");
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
	}
