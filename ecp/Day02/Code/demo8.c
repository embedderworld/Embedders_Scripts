#include<stdio.h>
/*
Printf Return Value
Upon  successful  return,  these  functions return the number of characters printed 
(excluding the null byte used to end output to strings).
*/

int main()
{
	int a = 10;
	float f = 3.142;
	int x;

    x = printf("a = %10d \n",a);
	//      a =         10
	//          0123456789
	printf("x = %d \n ",x); // 16
	//-------------------------------------------

	x = printf("a = %-10d! \n",a);
	//      a = 10
	//          0123456789

	x = printf("x = %d \n ",x); // 17
	//-------------------------------------------
/*
	x = printf("ABC");
	printf("x = %d \n ",x); // 3

    x = printf("   ");
	printf("x = %d \n ",x); // 3

	x = printf("%f",3.142);
	printf("x = %d \n",x);
*/  
	
	return 0;
}
