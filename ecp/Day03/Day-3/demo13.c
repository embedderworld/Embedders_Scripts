#include<stdio.h>


int main()
{
	//Logical Operator
	// && , || , !
	// result : True -> 1  or False -> 0
	// && => Logical AND
	// || => Logical OR
	// ! => Logical NOT


	
	//Logical  AND && 
	int n1=10 , n2=12 ,res ;
	res = n1 && n2 ;
	//T    T  && T
	printf("res = %d  \n", res);// 1
	

	//Logical OR ||
	res = 10 || 0 ;
	//    T  || X
	printf("res = %d  \n", res);// 1

	//Logical NOT  !
	int x = 10;
    x = !x; //x = ! 10......x = 0
	printf("x = %d \n",x); // 0
	printf("x = %d \n",!x);//1

	printf("x = %d \n",x); // 0



	return 0;
}

#include<stdio.h>
/*
	Logical Operatpr  =>   && (Logical AND) , ||(Logical OR) , !(Logical NOT)
	
	The result of Logical operator is True(1) or False(0)


	Logical &&
	A	B      O/p
	0	0		0  [False]
	0	0		0
	1	0		0
	1	1		1  [True]

	Note: - if the 1st condition is true then and only check 2nd contition
	      - if the 1st condition is false then and then  2nd contition negleted

*/


int main()
{


	int a = 10 , b = 0 , res;

	res =  a && b;
	//     T && F => F

	printf( "res = %d \n",res); //0
/*   
	//2. T && F = F	
	a =10 , b = 0;
	res = a++  && b++;
	//     T   && 0++
	//     T   && 0
	printf("res = %d a = %d b = %d \n",res ,a ,b );
	//           0      11     1      

*/
 	a = 0 , b = 11;
	res =  a && b; // 0
	//     F && XX

	//res = a++ && b++ ; //
	//res = 0 , a = 1  , b = 11
	printf("res = %d a = %d b = %d \n",res ,a ,b );

	res = ++a && b++;
	//res = 1 , a = 1 , b = 12
	printf("res = %d a = %d b = %d \n",res ,a ,b );


	return 0;
}










