#include<stdio.h>

void print_binary(void *ptr)
{
	unsigned char mask = 0x80;
	while(mask)
	{
		if(*(unsigned char *)ptr & mask)
			printf("1");
		else
			printf("0");
		mask >>= 1;
	}
}

int main(void)
{
	char var = 'A';
	//unsigned char var = 'A';
	
	print_binary(&var);
	
	return 0;
}




















