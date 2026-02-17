#include<stdio.h>

int main()
{
	int y;
	
	printf("Enter the year :");
	scanf("%d", &y);

	if(( y % 4 == 0  &&  y % 100 != 0 ) || (y % 400 == 0 ) )
	{
	printf("Given year is leap year : 366 days.  \n");
	}
	else 
	{
	printf("Given year is not leap year : 365 days. \n");

	}
	
	return 0;
}
