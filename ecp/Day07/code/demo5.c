#include<stdio.h>

//Accept value inside the function and return to calling function

//1.Funation declration
int accept_int(void);

int main()
{

	//3.Function call
	int x;
	x = accept_int();
	printf("x = %d \n",x);
	x = accept_int();
	x = accept_int();

	printf("main => %d \n",accept_int() );
	//                      10

	return 0;
}
//2.Function defination

int accept_int(void)
{
	int num;
	printf("Enter num : ");
	scanf("%d",&num);

	return num;
}
