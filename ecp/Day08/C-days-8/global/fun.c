//fun.c
#include<stdio.h>

/*
extern keyword is used to declare a global variable in 
another file
*/
extern int sum;

void display(int sum)
{
	printf("sum : %d \n",sum);
}

int accept()
{
	int temp;
	printf("Enter the num : ");
	scanf("%d",&temp);
	return temp;
}


int my_sum(int a , int b)
{
	//int sum ;
	sum = a + b;
	return sum;
}
