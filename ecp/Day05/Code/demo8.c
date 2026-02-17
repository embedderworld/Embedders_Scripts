#include<stdio.h>
/*
	Loops/ Itrator
		1.while loop
		2. do-while loop
		3. for loop

	1. while loop:
		- It is a entry control loop.
		- It is used to execute a block of code repeatedly as long as the condition is true.
		- The condition is evaluated before executing the block of code.
		- If the condition is false, the block of code is not executed.
		- The condition is checked at the beginning of the loop.
		- The block of code is executed only if the condition is true.
		- The block of code is executed until the condition becomes false.
		
		syantax:
		    <initialization>
			while( <condition >)
			{
				// block of code
				<modification>
			}

*/
//Print the table of given number:
int main()
{
	int num;
	printf("Enter Num : ");
	scanf("%d",&num);
	//intilisation
	int i=1;
	while( i<=10  )//condition
	{
		printf("%d * %d = %d \n",num,i,i*num);
		//i++; 
		++i;//Modification

	}
	//Controll reach here after while condtion get false;

	return 0;
}








