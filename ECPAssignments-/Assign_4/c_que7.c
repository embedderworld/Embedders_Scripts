#include<stdio.h>
int num1=20;
int num2=10;
int multiplication,sum;
int cal(int num1 ,int num2,int*multiplication){
	int sum = num1+num2;

	*multiplication = num1*num2;


	return sum;
}
int main(){
	printf("num1=%d num2=%d\n",num1 , num2);

	int sum=cal(num1,num2,&multiplication);
		printf("sum=%d\n",sum);
	printf("Multiplication=%d\n",multiplication);
}
