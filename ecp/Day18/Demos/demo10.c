#include<stdio.h>

// collatz conjure

// num
// if num is even -- num / 2
// if num is odd -- 3 * num + 1

// num = 8
//	8,	4,	2,	1

// num = 13
//	13,	40,	20,	10,	5,	16,	8,	4,	2,	1

//	num >> 1	-->		divide by 2
//	num << 1	-->		multiply by 2

// num 			-->	num & 1
// num / 2		-->	num >> 1
// 3 * num + 1	-->	num << 1 + num + 1

int main(void)
{
	int num;

	printf("Enter number : ");
	scanf("%d", &num);

	printf("series : %-4d", num);
	while(num != 1)
	{
		if(num & 1)
			num = (num << 1) + num + 1;
		else
			num = num >> 1;
		printf("%-4d", num);
	}
	printf("\n");

	return 0;
}






















