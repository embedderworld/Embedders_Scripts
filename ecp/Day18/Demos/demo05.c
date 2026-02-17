#include<stdio.h>

int main(void)
{
	int num;

	printf("Enter number : ");
	scanf("%d", &num);

	if(num & 3)
		printf("%d number is not divisible by 4\n", num);
	else
		printf("%d number is divisible by 4\n", num);

	return 0;
}






















