#include<stdio.h>

//Shorthand Operator
/*
	n1 = 10 , n2 = 20, res=0
	res += res + n1 + n2 ;
	res = n1+n2;
	n1 += n2; 
*/
int main()
{
	int n1, n2;
	printf("Enter Num1 : ");
	scanf("%d",&n1);
	printf("Enter num 2 : ");
	scanf("%d",&n2);

	n1 += n2; // n1 = n1+ n2;
	printf("res = %d \n",n1);

	n1=-20 , n2=10;
	n2 -= n1; // n2 = n1 - n2;
			 //       20 - 10   => n2 - n1  => 10
	printf("n2 = %d \n",n2);

	n1 = 10 , n2 = 2;
	n1 *= n2 ; //n1 = n1 * n2	
	printf("n1 = %d \n ",n1); //20

	
	n1 = 10 , n2 = 2;
	n1 /=n2 ; // n1 = n1 / n2
	printf("n1 = %d \n ",n1);//5

	n1 = 10 , n2 = 3;
	n1 %= n2 ; // n1 = n1 % n2
	printf("n1 = %d \n ",n1);//1


	return 0;
}







