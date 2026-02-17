#include <stdio.h>

void printBin(int n)
{
	if (n > 1)
	{
		printBin(n / 2);
	}
	printf("%d", n % 2);
}

int main()
{
	int n1;

	printf("Enter a number: ");
	scanf("%d", &n1);

	printf("Binary representation: ");
	if (n1 < 0)
	{
		printf("Negative numbers are not handled in this simple example.");
	}
	else if (n1 == 0)
	{
		printf("0");
	}
	else
	{
		printBin(n1);
	}

	printf("\n");
	return 0;
}
