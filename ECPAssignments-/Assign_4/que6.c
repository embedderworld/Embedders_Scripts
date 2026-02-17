#include<stdio.h>

int fib(int n1, int n2, int n3, int next)
{
	while (n2 <= n3 )
	{
		next = n1 +n2;
		n1 = n2;
		n2 = next;
		
		n2++;
		

	}
}

int main(void)
{
	int n1 = 0 , n2 = 1, n3, res, next;

	printf("Enter the number for expected fibonacci seriese : ");
	scanf("%d", &n3);
	
	
	res = fib(n1, n2, n3, next);
	printf("%d \n" ,res);
	return 0;
}
