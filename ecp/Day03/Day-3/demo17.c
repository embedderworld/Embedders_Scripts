#include<stdio.h>

int main()
{
	//Comma Operator
	//  , => Comma Operator
	//  It is used to separate the expression
	//  It is used to evaluate the expression from left to right
	//  It is used to separate the multiple expressions
	
	int x;
	x = 10 , 20 , 30 ;
	printf("x = %d \n",x); //x = 10

	
	x = (10,20,30 );// In () last value is consider as a value of x
	printf("x = %d \n",x); //x = 30

	//x=++10;// Error - l value required
	//Error due to constant value

	int a=10;
	x=( ++a , ++a,  ++a );
	//  ++10, ++11, ++12
	printf("x = %d a = %d \n",x,a); //x = 13, a = 13

    // float f1 = 10;
    // ++f1;
	// printf("f1 = %f \n",f1);
	
	a  =10;
	//x = (a,a,--a ); //x = 9 a = 9

	//x= (++a , a++ , a-- ); // x = 12
	//  11   11++ , 12--

	//x = (a-- , ++a , a = 20 );// x = 20 , a = 20

	int n1 = 10 , n2 = 0;
	//x =  ++n1 && n2++ ;
	 //  ++10 && 0++
     //  11   &&  0
	 //  T    &&  F
	 // x = 0
	 //n1 = 11 , n2 = 1
	printf("x = %d n2 = %d n1 = %d \n ",x,n2,n1);//0 1 11
	
	x = n2++ &&  --n1 ;
	//   0++  &&  --10
	//   0    &&   XX    
	//   F
	//x = 0 , n2 = 1 , 10
	printf("x = %d n2 = %d n1 = %d \n ",x,n2,n1);//0 1 10

	return 0;
}
