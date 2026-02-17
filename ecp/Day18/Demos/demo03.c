#include<stdio.h>

int main(void)
{
	//char n1 = 0x10, n2 = 0x31;
	unsigned char n1 = 0x10, n2 = 0x31;

	printf("n1 = %x, n2 = %x\n", n1, n2);

	printf("n1 & n2 = %x\n", n1 & n2);
	printf("n1 | n2 = %x\n", n1 | n2);
	printf("n1 ^ n2 = %x\n", n1 ^ n2);
	printf("~n1 = %x\n", ~n1);
	printf("~n2 = %x\n", ~n2);

	printf("n2 << 2 = %x\n", n2 << 2);
	printf("n2 >> 2 = %x\n", n2 >> 2);
	
	//unsigned num = -5;
	signed num = -5;

	printf("num << 2 = %x\n", num << 2);
	printf("num >> 2 = %x\n", num >> 2);
	return 0;
}




















