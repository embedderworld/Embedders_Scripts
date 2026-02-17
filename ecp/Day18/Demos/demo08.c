#include<stdio.h>

void print_binary(int num)
{
	unsigned int mask = 0x80000000;
	printf("%d : ", num);
	while(mask)
	{
		if(num & mask)
			printf("1");
		else
			printf("0");
		mask = mask >> 1;
	}
	printf("\n");
}


int main(void)
{
	int num = 128;

	print_binary(num);

	return 0;
}






















