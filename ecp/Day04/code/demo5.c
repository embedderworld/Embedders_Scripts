#include<stdio.h>
/*
	Assosiativity and precedence of Operator
	1. Assosiativity of Operator
	2. Precedence of Operator
    - grouping of operands by it's precedence
    - solve expression from left to right
*/



int main()
{
	int x;
	
	x = 4 + 5 *  2 / 2 -1 ;
	//  4 + ((5 * 2) / 2) - 1
	//  4 +  (10 / 2) - 1
	//  4 + 5 - 1
	//  8
	//----------------------------> 
	//Expression solve Left to Right

	//pirintf("x = %d \n",x );

	int a = 10 , b=  20 , c = 0 , d;
/*	d =  a++ || b-- || ++c ;
	//d = 1, a= 11 , b =20 , c = 0 
	printf("d = %d a = %d b = %d c = %d \n",d,a,b,c);
*/
     a = 10 , b=  20 , c = 0 , d;
	d =  a++  && b-- && ++c ;
	//   10++ && 20--
	//   10   && 20
	//   -----s1---  && s2
	//       T         check
	//                 1
	//       T    &&   T  => true
	//       F         uncheck
	//d = 1, a= 11 , b =19 , c = 1 
//	printf("d = %d a = %d b = %d c = %d \n",d,a,b,c);

    a = 10 , b=  20 , c = 0 , d;
//	d =  a++    || b-- && ++c ;
	//    s1    ||       s2
	//     T           XX
	//    10++  ||
	//d = 1 , a= 11 ,b = 20 , c = 0
//    printf("d = %d a = %d b = %d c = %d \n",d,a,b,c);



    a = 10 , b=  20 , c = 0 , d;
	d =  ++a && --b || 10 == 10 ;
	//   11  && 19
	//  -----------    ---
	//    s1           s2
	//    T         ||  XX
	// d = 1 , a= 11 , b = 19 , c= 0
    printf("d = %d a = %d b = %d c = %d \n",d,a,b,c);




    a = 10 , b=  20 , c = 0 , d;
	d =  ( ++a || --b )  && ++c ;
	//       S1          && s2
	//     11 || X
	//       T           &&  1
	//      T                T
	//d = 1 , a=11 , b= 20 , c = 1
    printf("d = %d a = %d b = %d c = %d \n",d,a,b,c);

	return 0;
}
