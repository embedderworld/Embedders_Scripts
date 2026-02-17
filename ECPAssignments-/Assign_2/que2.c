#include<stdio.h>

int main()
{
	int n1; 

	printf("Enter the number : ");
	scanf("%d", &n1);	
	
	if (n1 % 2 == 0)
	{
	
	printf("Given number is Even. \n");
	
	}
	
	else if ( n1 == 1 )
	{
	
	printf("Given number is not even or odd. \n");

	}
	
	else
       	{
	
	printf("Given number is odd. \n");

	} 
	 return 0;
}
