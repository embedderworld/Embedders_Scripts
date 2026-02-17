#include<stdio.h>
/*
	sizeof() operator  => use to get size of data type
	syntax - sizeof(<varibale/datatype>)
*/


int main()
{
	short sh = 10; // Size = 2bytes   %hd
	long l1  = 20; // size =8 bytes   %ld

	printf(" size of short = %d, long = %d \n",sizeof(sh),sizeof(long));


	printf("int = %d \n",sizeof(int));
	printf("char = %d \n",sizeof(char));
	printf("float = %d \n",sizeof(float));
	printf("double = %d \n",sizeof(double));

	printf("int = %d \n",sizeof(10));  //4
	printf("char = %d \n",sizeof('A')); // 4
	printf("float = %d \n",sizeof(3.014f)); //4
	printf("double = %d \n",sizeof(8.52)); // 8


	printf("int = %d \n",sizeof( 10 + 10 ));// 4
	printf("char = %d \n",sizeof( 'A' + 2)); // 4
	printf("float = %d \n",sizeof( 3.145f + 2 ));// 4
	printf("double = %d \n",sizeof( 2.14 + 2));//8
	return 0;


	return 0;
}
