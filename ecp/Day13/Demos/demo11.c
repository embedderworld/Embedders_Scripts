#include<stdio.h>

void swap1(int *p1, int *p2)
{
	int temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}

void swap2(char *p1, char *p2)
{
	char temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}


int main(void)
{
	int num1 = 10, num2 = 20;
	
	printf("before : num1 = %d, num2 = %d\n", num1, num2);
	swap1(&num1, &num2);
	printf("after : num1 = %d, num2 = %d\n", num1, num2);

	char ch1 = 'A', ch2 = 'B';
	
	printf("before : ch1 = %c, ch2 = %c\n", ch1, ch2);
	swap2(&ch1, &ch2);
	printf("after : ch1 = %c, ch2 = %c\n", ch1, ch2);

	return 0;
}




















