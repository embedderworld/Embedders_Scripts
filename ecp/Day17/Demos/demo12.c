#include<stdio.h>


#define PRINT(var)	printf(#var" = %d\n", var);

// # - stringising operator

#define PASTE(t1, t2) 	t1##t2

// ## - token pasting operator

int main(void)
{
	int var = 10;
	int avgSum = 10;

	//printf("var"" = %d\n", var);

	PRINT(var);

	printf("value = %d\n", avgSum);
	printf("value = %d\n", PASTE(avg,Sum));

	return 0;
}




















