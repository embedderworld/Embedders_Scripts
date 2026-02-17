#include<stdio.h>

void print_binary(void *ptr, size_t size)
{
		for(int i = size-1 ; i >= 0 ; i--)
		{
				unsigned char mask = 0x80;
				while(mask)
				{
						if(*(unsigned char *)(ptr + i) & mask)
								printf("1");
						else
								printf("0");
						mask >>= 1;
				}
				printf(" ");
		}
		printf("\n");
}

int main(void)
{
		//char var = 'A';
		//unsigned char var = 'A';
		//short var = 65;
		int var = 65;

		print_binary(&var, sizeof(var));

		return 0;
}




















