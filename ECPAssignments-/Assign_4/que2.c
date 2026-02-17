#include<stdio.h>

int power(int b , int i)
{
	int res =1;

	for (int j=0 ; j < i; j ++)
	{
		res = res * b;
	}
	return res;
}

int main()
{
	int b , i;

	printf("Enter the base : ");
	scanf("%d", &b);

	
	printf("Enter the index : ");
	scanf("%d", &i);
	
	int res = power(b , i);
	printf("%d \n ", res );

	return 0;
}

