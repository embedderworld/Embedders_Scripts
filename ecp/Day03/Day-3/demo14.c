#include<stdio.h>
/*

	Logical || (OR)
	A	B      O/p
	0	0		0  [False]
	0	0		1  [True]
	1	0		1  [True]
	1	1		1  [True]

	Note: - if the 1st condition is false then and only check 2nd contition
	      - if the 1st condition is true then and then  2nd contition negleted
*/

int main()
{
	//  || => Logical OR

	int a = 0 , b = 0 ,  res ;
/*
	res = a || b ;
	//res = 0 , a = 0 , b = 0

	res = ++a || ++b ;
	//res = 1 , a = 1 , b = 0
	printf(" Res = %d  a = %d b = %d \n", res, a, b);

    res = a++ || b++ ;
	//    0++ || 0++
	//    0   || 0
	//     False ( 0 )
	//res = 0  a = 1 b = 1 ;
	printf(" Res = %d  a = %d b = %d \n", res, a, b);

*/

	//res = ++-1 ||  2++ ; // 2++ // 2 = 2 + 1 // l value Error canot modify constant value
	


	return 0;
}





