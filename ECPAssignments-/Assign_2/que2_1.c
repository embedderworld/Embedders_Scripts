#include<stdio.h>

int main()
{
	int m,y;
	
	printf("Enter the year :");
	scanf("%d", &y);
	
	printf("Enter the month :");
	scanf("%d", &m);
	
	if(( y % 4 == 0  &&  y % 100 != 0 ) || (y % 400 == 0 ) )
	{
	printf("Given year is leap year : 366 days.  \n");
	}
	else 
	{
	printf("Given year is not leap year : 365 days. \n");

	}
	

    switch(m)
    {
        case 1:
            printf("Jan => 31 Days \n");
            break;
        case 2:
        	if (( y % 4 == 0  &&  y % 100 != 0 ) || (y % 400 == 0 ))
        	{
        		printf("Feb has 29 Days \n");
        	}
        	else
        	{
        		printf("Feb has 28 Days \n");
        	}
            
            break;
        case 3:
            printf("Mar has 31 Days \n");
            break;
        case 4:
            printf("APR has 31 Days \n");
            break;
        case 5:
            printf("may has 31 Days \n");
            break;
        case 6:
            printf("Jun has 31 Days \n");
            break;
        case 7:
            printf("Jul has 31 Days \n");
            break;
        case 8:
            printf("Aug has 31 Days \n");
            break;
        case 9:
            printf("Sep has 31 Days \n");
            break;
        case 10:
            printf("Oct has 31 Days \n");
            break;
        case 11:
            printf("November has 30 Days \n");
            break;
        case 12:
            printf("December has 31 Days \n");
            break;
        
    }
	
	return 0;
}
