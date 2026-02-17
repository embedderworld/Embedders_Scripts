#include<stdio.h>

/*
	Internal Typecasting
	- conversion of datatype
	- changing type of data
	- while performing arithmatic  one of datatye is promoted to higher datatype
	
	float + (float)int => float
	(int)char + int => int
	uint + (uint)int => uint
	char + int => int
	int  + float => float
	float + double => double
	int  + unsigned int => unsigned int
	long + int => long
*/


int main()
{
	int n1=10,n2=3,res;
	char ch1= 'A';
	float f1= 30.12 ,res1;
	unsigned int u1 = 40;

	res = n1 + ch1 ;
	//    int + (int)ch1 => int
	// Here ch1 is temporarily converted to int

	printf("res = %d \n",res);

	res1 = n1 + f1 ;
	//   (float)n1 + f1 =>float
	// Here n1 is temporarily converted to float

	printf("res1 = %f \n",res1);

	res1= f1 + u1 ;
	//   f1 + (float)u1 => float
	// Here u1 is temporarily converted to float
	printf("res1 = %f \n",res1);

	return 0;
}
