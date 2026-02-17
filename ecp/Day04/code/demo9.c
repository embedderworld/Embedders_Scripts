#include<stdio.h>
/*
syntax
		<condition> ? <statement 1> : <statement 2>

		- True -> statement 1
		- False -> statement 2

*/

int main()
{
 	//Find Max of Two
	int n1,n2;
	printf("Enter N1 : ");
	scanf("%d",&n1);

	printf("Enter N2 : ");
	scanf("%d",&n2);

	if( n1 > n2)
		printf("N1  is greater \n");
	else
		printf("N2 is greater \n");

	/*
		Tenery Oprt
			-syntax
			<condition> ? statment1 : statment2 ;
			                True
                                        False
	*/
	//        10 > 2    ?  T : F
   int max = ( n1 > n2) ? n1 : n2 ;
   printf("max = %d \n",max);

    //0 ?  10 : return 10;  //jump statement not allowed

	return 0;
}




