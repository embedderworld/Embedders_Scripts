#include<stdio.h>

int main()
{
	int a,b,c,avg;

	printf("Enter 3 numbers: ");
	scan("%d \n %d \n%d",&a , &b , &c);
	
	avg = (a + b + c)/3;
	printf("Average of given numbers : %d", avg );
		

	return 0;
}
