#include<stdio.h>

int fact(int n)
{
	int fact = 1;
	int i;
	
	if (n==0 || n==1)
	{
		return 1;
	}
	for (i=2;i<=n; i++)
	{
		fact = fact * i;
	}
	return fact;

}

int main()
{
	int n;

	printf("Enter the number = :");
	scanf("%d", &n);

	int factorial = fact(n);
	printf("Factorial of given number %d = %d \n", n , factorial);
	
	return 0;
}
