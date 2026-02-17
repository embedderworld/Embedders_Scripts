#include<stdio.h>

char rep(int n , char c )
{
	printf("%c \n" , c);
	return 0;
}

int main(void)
{
	
	int i = 1 , n;
	char c ,res;
	
	while (n != 0)
	{
		fflush(stdin);
		printf("Enter the character :");
		scanf(" %c",&c);

		printf("Count to reapet :");
		scanf("%d",&n);
	
		while  ( i <= n )
		{	
			res = rep(n, c );

			i++;
		}
		
	}
}
