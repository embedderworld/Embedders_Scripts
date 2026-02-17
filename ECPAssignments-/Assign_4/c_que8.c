#include<stdio.h>

	void swap(int*, int*);
	int main(){
		int num1=10;
		int num2=20;

	printf("Before swaping: num1=%d num2=%d\n",num1, num2);
	swap(&num1 ,&num2);
		printf("After Swaping : num1=%d num2=%d\n",num1,num2);
	return 0;
	}
void swap(int*pnum1,int*pnum2){
	int temp=*pnum1;
	*pnum1=*pnum2;
	*pnum2=temp;
}

