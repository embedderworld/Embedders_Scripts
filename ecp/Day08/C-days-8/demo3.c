#include<stdio.h>

// Local/auto
// location -> stack
// initial value -> garbage
// life -> block
// scope -> block


int main()
{
	int num1;  //num1 is local variable
	auto int num2; // num2 also local variable
	// auto keyword is optional to declare local variable
	// By default all local variables are auto variables

	printf("num1 = %d  &num1 = %u \n",num1,&num1); // garbage value Address
	printf("num2 = %d  &num2 = %u \n",num2,&num2);

	num1=10;
	{ //Block-1
		int num3=30;
		printf("num1 = %d num3 =%d \n",num1,num3);//10 , 30
		{//block-2
			int num4=40;
			printf("num1 = %d num3 =%d num4 = %d \n",num1,num3,num4);//10 , 30 , 40
			//in bllock-2 num3 and num4 are visible
			//if variable is not declared in block then it will search in outside block
		}
		//printf("num1 = %d num3 =%d num4 = %d \n",num1,num3,num4);//10 , 30 , 40
		//Error-> Outside tje block-2 num4 is not visible
	}
	printf("num1 = %d num3 =%d \n",num1,num3);//10 , 30
	//Error-> Outside tje block-1 num3 is not visible

	return  0;
}









