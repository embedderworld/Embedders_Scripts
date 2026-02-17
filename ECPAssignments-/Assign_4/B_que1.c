#include <stdio.h>

int fact(int n1)
{
	if (n1 == 0 || n1 == 1)
	{
		return 1;
	}
    else
	{
	return n1 * fact(n1 - 1);
	}
}

int main()
{
	int n;

	printf("Enter the number: ");
	scanf("%d", &n);

	if (n < 0)
	{
		printf("Factorial is not defined for negative numbers.\n");
	}
    	else
    	{
		int res = fact(n);
		printf("Factorial of %d is: %d\n", n, res);
	}

    return 0;
}
