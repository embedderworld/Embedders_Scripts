#include<stdio.h>
#include<stdlib.h>

// ./demo04.out <op1> <opr> <op2>

int main(int argc, char *argv[])
{
	if(argc != 4)
	{
		printf("run program : ./demo04.out <op1> <opr> <op2>\n");
		return -1;
	}
	
	int op1 = atoi(argv[1]);		// op1 - argv[1]
	char opr = *argv[2];		// opr - argv[2]
	int op2 = atoi(argv[3]);		// op2 - argv[3]

	switch(opr)
	{
		case '+':
			printf("sum = %d\n", op1 + op2);
			break;

		case '-':
			printf("diff = %d\n", op1 - op2);
			break;

		case '*':
			printf("product = %d\n", op1 * op2);
			break;

		case '/':
			printf("quotient = %d\n", op1 / op2);
			break;
	}
	
	return 0;
}




















