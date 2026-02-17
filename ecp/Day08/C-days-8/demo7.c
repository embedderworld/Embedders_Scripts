#include<stdio.h>
/*
static
	- It is used to declare a variable or function as static
	- It is used to restrict the scope of the variable or function to the current file
	- Initial value is 0
	- Life is till the end of the program
*/


static int num2;
static int num3=10;// num3 use only in current file

//static int num4=num3;
//static intialise with non constant value is not allowed
void fun1(int);

void fun(void);
int main()
{
	static int num1;//
    static int num2=11;
	printf("num2 : %d &num2=%u \n",num2,&num2);
	printf("num1 : %d \n",num1);// 0

	fun();
	fun();
	fun();

	fun1(++num2);
	return 0;
}
//-----------------------------------------------
/*
void fun1(static int num1++ ) //Error
{
	printf("----------num1 : %d \n ",num1);
}
*/
//-----------------------------------------------
void fun (void)
{
	static int num4=0;
	int num=0;
	 ++num4;
	 ++num;
	 printf("num4 : %d num= %d  \n",num4,num);//
}
//-----------------------------------------------
