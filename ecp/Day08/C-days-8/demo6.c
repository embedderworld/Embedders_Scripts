#include<stdio.h>
//extern
// 		- It is used to declare a variable or function in another file
//		- It is used to access global variable or function of another file
//int num1=10;
extern int x ; //pure declaration
extern int num1; 

int main()
{
	printf("num1 : %d \n",num1);//10

	return 0;
}
int num1=10;
