#include<stdio.h>

int main(void)
{
	int num = 10;
	char ch = 'A';
	double d = 3.142;

	void *ptr = NULL;
	
	printf("num = %d [%u]\n", num, &num);
	printf("ch = %c [%u]\n", ch, &ch);
	printf("d = %lf [%u]\n", d, &d);

	ptr = &num;
	printf("ptr = %u\n", ptr);
	printf("*ptr = %d\n", *(int *)ptr);

	// *(int *)ptr = 20;

	ptr = &ch;
	printf("ptr = %u\n", ptr);
	printf("*ptr = %c\n", *(char *)ptr);
	
	ptr = &d;
	printf("ptr = %u\n", ptr);
	printf("*ptr = %lf\n", *(double *)ptr);

	return 0;
}




















