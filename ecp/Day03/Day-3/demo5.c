#include<stdio.h>

/*
	scanf() => ACeept value from end user

	syntax :   scanf(" <Format String >" ,<Address of variables>  );

*/


int main()
{
/*
	int n1;
	printf("Enter The Num : ");
	scanf("%d",&n1);
	printf(" n1 = %d &n1 = %u    \n    ",n1,&n1);  //&n1 gives the address of n1
*/
	char ch;
	printf("enter Char : ");
	//scanf("%*c%c",&ch);   //use when accept char after any data type
	scanf("%c",&ch);
	printf("ch = %c \n",ch);

	short int sh1;
	printf("Enter num : ");
	scanf("%hd",&sh1);
	printf("short = %hd \n ",sh1);

	float f1,f2,f3;
	printf("Enter Float : ");
	scanf("%f%f%f",&f1,&f2,&f3);
	printf("f1 = %f  f2= %f  f3 = %f \n",f1,f2,f3);

     
	double d1,d2;
	printf("Enter Double : ");
	scanf("%lf%lf",&d1,&d2);
	printf("d1 = %lf , d2 =%lf \n",d1,d2);










	return 0;
}
