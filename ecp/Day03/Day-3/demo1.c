#include<stdio.h>
/*
    ASCII Ranges Of Character
	// Here, we are printing the ASCII values of characters.
	
	char  => size => 1 Byte
	A => 65     a = 97       0 =>48
	B => 66     b = 98       1 =>49
	C => 67     c = 99       2 =>50

	Z => 90     z = 122      9 =>57
*/

int main()
{
/*
	char ch1 = 'A';
	printf("ch = %c -> %d  ",ch,ch); //65

	printf("ch = %c -> %d  ",'B','B');//66
	printf("ch = %c -> %d  ",'C','C');//67
	printf("ch = %c -> %d \n ",'Z','Z');//68
*/
	char ch = 'a';

	printf("ch = %c -> %d \n ",ch,ch);//97
	printf("ch = %c -> %d \n ",'b','b');//98
	printf("ch = %c -> %d \n ",'c','c');//99
	printf("ch = %c -> %d \n ",'z','z');//122


	printf("ch = %c -> %d \n ",'0','0');//48
	printf("ch = %c -> %d \n ",'1','1');//49
	printf("ch = %c -> %d \n ",'9','9');//57
	return 0;
}






