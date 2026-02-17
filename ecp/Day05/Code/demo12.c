#include<stdio.h>

/*
	find a power of given number
		- base = 2  , index = 3

	=> 2 ^ 3 => 8
	=> 2 * 2 * 2 =>8
*/


int main()
{
	int base, index , power=1;
	printf("Enter base : ");
	scanf("%d",&base);//2
	printf("Enter index :");
	scanf("%d",&index);//3

	for(int i=1 ;  i<= index    ; i++ )
	{
		power =  base * power ;
		//2        2   *  1
		//4         2   * 2
		//8         2   * 4
	}
	printf("%d ^ %d = %d \n",base , index , power);

	return 0;
}
