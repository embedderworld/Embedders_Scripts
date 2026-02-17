#include<stdio.h>

int main()
{
	int x , y;
	
	printf("Enter the point of X co-ordinate :");
	scanf("%d" , &x);
	
	printf("Enter the point of Y co-ordinate :");
	scanf("%d" , &y);
	
	if (x > 0 && y > 0)
	{
		printf("Given point lies in 1st quadrent. \n");
	}
	else if (x < 0 && y > 0)
	{
		printf("Given point lies in 2nd quadrent. \n");
	}
	else if (x < 0 && y < 0)
	{
		printf("Given point lies in 3rd quadrent. \n");
	}
	else if (x > 0 && y < 0)
	{
		printf("Given point lies in 4th quadrent. \n");
	}
	else if (x < 0 && y == 0)
	{
		printf("Given point lies on negative side of X-axis. \n");
	}
	else if (x > 0 && y == 0)
	{
		printf("Given point lies on positive side of X-axis. \n");
	}
	else if (x == 0 && y < 0)
	{
		printf("Given point lies on negative side of Y-axis. \n");	
	}
	else if (x == 0 && y > 0)
	{
		printf("Given point lies on positive side of Y-axis. \n");
	}
	else 
	{
		printf("Given point lies on the Origin. \n");
	}
	return 0;
}
