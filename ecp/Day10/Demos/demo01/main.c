#include<stdio.h>
#include"menu.h"
#include"mymath.h"

extern int flag;

int main(void)
{
	int choice;
	int n1, n2;
	printf("Welcome to our Application\n");
	while((choice = menu()) != 0){
		switch(choice)
		{
			case 1:
				printf("Enter two operands : ");
				scanf("%d %d", &n1, &n2);
				int q = division(n1, n2);
				if(flag == 1)
				{
					printf("Divide by zero error\n");
					flag = 0;
				}
				else
					printf("%d / %d = %d\n", n1, n2, q);
				break;

			case 2:
				printf("Enter number : ");
				scanf("%d", &n1);

				printf("%d! = %d\n", n1, factorial(n1));
				break;

			case 3:
				printf("Enter base and index : ");
				scanf("%d %d", &n1, &n2);

				printf("%d^%d = %d\n", n1, n2, mypower(n1, n2));
				break;

			default:
				printf("Invalid choice \n");
				break;
		}
	}

	return 0;
}


