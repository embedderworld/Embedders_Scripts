#include<stdio.h>
/*
	Type Modifier
	- signed  =>By default variable declare as sighned
	- unsigned
*/

int main()
{
	//char ch ;        // size 1 byte  
	signed char ch ;   //Optional to add signed keyword while declration
	unsigned char ch1; //Compulsary to add unsigned keyword while declration

	//signed char 
	//Range -128 to 127
	ch = 127;
	printf("ch = %d \n ",ch); //127
	ch = 128;
	printf("ch = %d \n ",ch); //-128
	ch = 129;
	printf("ch = %d \n ",ch); //-127

	//unsigned char 
	//Range 0-> 255
	ch1 = 127;
	printf("ch = %d \n ",ch1); //127
	ch1 = 255;
	printf("ch = %d \n ",ch1); //255
	ch1 = 256;  // 256 -256   ...Overflow
	printf("ch = %d \n ",ch1); //0
	ch1 = 600;   //600 - 256
	printf("ch = %d \n ",ch1); //88
	ch1 = 300;  // 300 - 256
	printf("ch = %u \n ",ch1); //44


	short sh1;
	unsigned short sh2; // valid

	int i1;
	unsigned int i2; // valid
	
	long l1;
	unsigned long l2; // valid


	//unsigned float f1; // Not Valid
	//unsigned double d1; // Not Valid
	


	return 0;
}
