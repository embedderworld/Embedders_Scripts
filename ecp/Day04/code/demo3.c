#include<stdio.h>
//Bit Wise Operator
/*
& -> Bit Wise AND
| -> Bitwise OR
^ -> Bitwise EXOR
<< ->BItwise Left Shift
>> ->BitwiseRight Shift
~ -> Compliment

*/


int main()
{
	int n1 = 10 , n2 = 2;
	printf("10 & 2  =  %d \n", n1 & n2);
	printf("10 | 2  =  %d \n", n1 | n2);
	printf(" 10 ^ 2 =  %d \n", n1 ^ n2);
	printf(" 10 <<2 =  %d \n", n1 << n2); // n1 * 2^n2 => 10*4 =>  40
	printf(" 10 >> 2 =  %d \n", n1 >> n2); //  n1 / 2^n2 // 10 / 2^2 // 10 / 4 =>2
	printf(" ~10 = %d \n", ~n1); // -11

	int res = n1 << n2 ;
	n1 <<= n2 ;
	n1 << n2;


//	printf("  %d \n ", int x= 10); // ERROR







return 0;
}
