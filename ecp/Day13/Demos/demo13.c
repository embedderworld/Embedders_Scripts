#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void swap(void *p1, void *p2, size_t n)
{
	void *temp = malloc(n);
	memmove(temp, p1, n);
	memmove(p1, p2, n);
	memmove(p2, temp, n);
	free(temp);
}


int main(void)
{
	int num1 = 10, num2 = 20;
	
	printf("before : num1 = %d, num2 = %d\n", num1, num2);
	swap(&num1, &num2, sizeof(int));
	printf("after : num1 = %d, num2 = %d\n", num1, num2);

	char ch1 = 'A', ch2 = 'B';
	
	printf("before : ch1 = %c, ch2 = %c\n", ch1, ch2);
	swap(&ch1, &ch2, sizeof(char));
	printf("after : ch1 = %c, ch2 = %c\n", ch1, ch2);

	return 0;
}




















