#include<stdio.h>

int main()
{
	int year;
	printf("Enter Year : ");
	scanf("%d",&year);

	
	 if ( year % 400 == 0 )
		printf("%d  Leap year : 366 \n",year);
		
	else if ( year % 100 == 0 )
		printf("%d Not  Leap year : 366 \n",year);
	
	else if(year % 4 == 0 )	
		printf("%d  Leap year : 366 \n",year);
	else
	 {
		printf("%d Not Leap year : 365 \n",year);
	 }
	return 0;
}
