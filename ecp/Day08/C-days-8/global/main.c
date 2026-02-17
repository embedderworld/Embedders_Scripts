//main.c
/*
Multiple file demo using header file
*/
#include<stdio.h>
#include"header.h"

int sum;//sum is a global variable

int main()
{
	int n1,n2;
	n1=accept();
	n2=accept();
	sum=my_sum(n1,n2);

	display(sum);
	return 0;
}
/*
	To compile : $ gcc main.c fun.c 
	To run : $ ./a.out
*/
