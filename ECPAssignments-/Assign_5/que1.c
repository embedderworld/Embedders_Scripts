#include<stdio.h>
int main(){
	int marks[5];
	for(int i=0; i<5; i++){
		printf("Marks Sub(%d) : ",i);
		scanf("%d",&marks[i]);
		} 

	int avg;
	for(int i=0; i<5; i++){
		avg += marks[i];
		}
	
	avg = avg/5;
	printf("average marks : %d\n",avg);
return 0;
}
