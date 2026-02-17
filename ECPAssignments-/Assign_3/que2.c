#include<stdio.h>


int main()
{	int n1, n2;

	printf("Enter a number for the table: \n");
	scanf("%d", &n1);

	n2 = 1;
	while (n2 <= 10)
		{
		printf("%d x %d = %d\n", n1, n2, n1 * n2);
		n2++;
		}

    return 0;
}

