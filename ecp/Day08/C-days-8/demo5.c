#include<stdio.h>

/*
	Global Variable:
		- Variable which is declared outside of all functions
		- Location -> Data segment
		- Initial value -> 0
		- Life -> Till the end of the program
		- Scope -> Entire program
*/

int num1; // global
int num2=100;


//int num3=num2;//Error- we can not initalise with diff variable(global/static).

void fun1(void);
void fun2(void);
void fun3(void);


int main()
{
    int num1=10;
	//if global and local variable having same name and if try to use in that case local varible gets priorty
	//printf("num1 = %d  , &num1 = %lu \n",num1,&num1);// 0  Add
	//printf("num1 = %d  , &num1 = %lu \n",num1,&num1);// 10  Add
	
	num2=num1;

	fun1();
	fun2();
	fun3();
	fun1();
	return 0;
}

void fun1(void)
{
	num2++;// 101 - 104
	printf("Fun1: num2 = %d \n",num2);//101 104
}

void fun2(void)
{
	//in function num2 is accessed as global variable
	num2++;//102
	printf("Fun2: num2 = %d \n",num2);//102
}


void fun3(void)
{
	num2++;//103
	printf("Fun3: num2 = %d \n",num2);//103
}







