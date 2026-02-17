#include<stdio.h>

int menu(void)
{
	int choice;

	printf("1. Division\n");
	printf("2. Factorial\n");
	printf("3. Power\n");
	
	printf("Enter your choice : ");
	scanf("%d", &choice);

	return choice;
}
