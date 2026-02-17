#include<stdio.h>


//Check num is even or Odd

/*
	even => ( num % 2 == 0  )
	odd  => ( num %2  != 0  )
*/

int main()
{
	int num;
	printf("Enter num : ");
	scanf("%d",&num);

	if( num % 2 == 0 )
		printf("Num is Even \n");
	else 
		printf("Num  is Odd \n ");

	return 0;
}





