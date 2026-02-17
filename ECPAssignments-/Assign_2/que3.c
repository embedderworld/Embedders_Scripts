#include<stdio.h>

int main()
{
	
	int n1;

	printf("Enter the number :");
	scanf("%d" , &n1);

	if ( n1 > 0 )
	{
	printf("Given number is +ve. \n");
	}

	else if ( n1 == 0)
	{
	printf("Given number is zero (0). \n");
	}

	else 
	{
	printf("Given number is -ve. \n");	
	}

	return 0;
}
