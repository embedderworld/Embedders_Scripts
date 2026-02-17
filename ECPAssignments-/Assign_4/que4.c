#include<stdio.h>

int cal(int n1 , int n2 , int s)

{

switch(s)
	{
	case 1 :printf("addition of given numbers is : %d \n" , n1 + n2);
		break;


	case 2 :	if (n1 > n2)
			{
				printf("Subtraction of given numbers is : %d \n" , n1 - n2);
			}
			else
			{
				printf("Subtraction of given numbers is : %d \n" , n2 - n1);
			}
		break;

	case 3 :printf("Multiplication of given numbers is : %d \n" , n1 * n2);
		break;
	
	case 4 :	if (n1 > n2)
			{
				if( n2 == 0 )
				{
					printf("Operation failed.");
				}
				else
				{
					printf("Division of given numbers is : %d \n" ,n1 / n2);
				}
			}
			else
			{
				if (n1 == 0 )
				{
					printf("Operation failed. \n");
				}
				else
				{
					printf("Division of given numbers is : %d \n" , n2 / n1);
				}
			}
		break;	
	
	default :printf("\nOnly 1-4 options are available... \n");
		break;
	}
		
		return 0;
	
}

int main()
{
	
	int n1 , n2 , s , res;
	
	while( s > 0 )
	{
		if(s==0)
		{
			break;
		}
		
		else 
		{
		
			printf("\nEnter the 1st number :");
			scanf("%d", &n1);

			printf("\nEnter the 2nd number :");
			scanf("%d", &n2);
			
			printf("\n \n 1) Addition. \n 2) Subtraction. \n 3) Multiplication. \n 4) Division. \n \nSelect the operation :");
			scanf("%d" , &s);
			
				
			res = cal( n1, n2, s);
				
		}
		
	}
	
	return 0;
}


