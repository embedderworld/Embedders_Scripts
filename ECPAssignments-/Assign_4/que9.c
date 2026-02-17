#include <stdio.h>

int n, i =2;
int Prime(int n)
{
     	for(i;i<n;i++)
	{
		if(n%i == 0)
		{
			return 0;
		}
	}
	return 1;
}

int main()
{
	printf("\nEnter a number: ");
	scanf("%d", &n);

	if(Prime(n))
		printf("\nPrime\n");
	else
		printf("\nNot Prime\n");
		
	return 0;
}
