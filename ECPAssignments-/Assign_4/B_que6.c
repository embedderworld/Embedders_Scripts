#include <stdio.h>

void printHex(unsigned int n1)
{
	if (n1 == 0)
	{
		return;
	}

	printHex(n1 / 16);

	int rem = n1 % 16;
	if (rem < 10)
	{
        	printf("%d", rem);
	}
	else
	{
		printf("%c", rem - 10 + 'A');
	}
}

int main()
{
	unsigned int n2;

	printf("Enter an unsigned integer: ");
	scanf("%u", &n2);

	if (n2 == 0)
	{
		printf("0");
	}
	else
	{
		printHex(n2);
	}

	printf("\n");
	return 0;
}
