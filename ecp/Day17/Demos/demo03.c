#include<stdio.h>

void fun(void)
{
	printf("This is fun()\n");
}

int main(void)
{

	//fun();
	
	printf("fun = %p\n", fun);

	void (*fptr)(void) = fun;
	// fptr is a pointer '*' to collection '()' of instructions
	// which returns nothing 'void'
	// which take nothing '(void)'

	fptr();

	return 0;
}




















