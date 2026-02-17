#include<stdio.h>

int main()
{
	int i,n;
	int n1=0;
	
	printf("enter the value for the table :");
	scanf("%d",&n);
 	
	for(i=1; i<=10; i++)
	{
	 n1= n*i;
	 printf(" %d * %d = %d \n", n, i, n1);
 	}
 }
 
