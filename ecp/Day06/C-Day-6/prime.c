#include<stdio.h>

/*
	//Check given given num prime or not

*/
int main()
{
	int num;
	printf("Enter Num : ");
	scanf("%d",&num);

	int flag = 0;
	int i=2;
	//   2  < 24
	while(i < num)
	{
	    //   24 % 2 ==0
		if( num % i ==0  )
		{
			flag = 1;
			break;
		}
		i++;
	}
	if(flag == 1)
	{		
		printf("%d -> not a prime num \n",num);
	}
	else
	{
		printf("%d -> is prime num \n",num);
	}
	printf("Outside the loop..\n");


	return 0;
}
