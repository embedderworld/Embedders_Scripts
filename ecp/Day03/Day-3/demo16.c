#include<stdio.h>


int main()
{
	//Decrement
	//pre-decrement
	int x = 10;
	--x;// x = x-1
	printf("x = %d \n",x);//9

	x = 10;
	x--;
	printf("x = %d \n",x);//9

	int a;
	x = 10;
	a = --x;  //a = 9 , x = 9
	printf("a = %d  x = %d \n ",a,x);//9 9

	x = 10;
	a = x--; //a = 10 , x= x - 1
	printf("a = %d  x = %d \n ",a,x);//10, 9

	return  0;
}
