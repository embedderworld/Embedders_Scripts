#include<stdio.h>
/*
	Arithmetic Operator
	+ , - , * , / , % 

	// % - Reminder is not possible for float and double
*/

int main()
{
	int n1 = 100 , n2 = 20 , res ;

	res = n1 + n2;
	printf("res = %d \n",res); //120
	res = n1 - n2;
	printf("res = %d \n",res); //80
	res = n1 * n2;
	printf("res = %d \n",res); //2000

	res = n1 / n2; //quo
	printf("res = %d \n",res); //5
	res = n1 % n2; //reminder
	printf("res = %d \n",res);//0

	float f1=10, f2 =3 , res1;
	res1 = f1 / f2;  //Valid
	//res1 = f1 % f2;  //Invalid due to float 

	double d1=10, d2 =3 , res3;
	res3 = f1 / f2;  //Valid
	//res2 = d1 % d1;  //Invalid due to  double



	return 0;
}
