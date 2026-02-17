#include<stdio.h>
/*
	- for loop
		- It is a entry control loop.
		- It is used to execute a block of code repeatedly as long as the condition is true.

		syntax :
			for( <initialization> ; <condition> ; <modification> )
			{
				// block of code
			}

		- The initialization is executed only once.
		- The condition is checked before executing the block of code.
		- The modification is executed after executing the block of code.
*/

//print the table of given number:

int main()
{
	int num;
	printf("Enter the num : ");
	scanf("%d",&num);

	int i ;
	//   init      condi    modif
	for( i = 1 ;  i <= 10 ;   i++ )
	{
		printf(" %d \n",i*num);
	}
	
	return 0;
}








