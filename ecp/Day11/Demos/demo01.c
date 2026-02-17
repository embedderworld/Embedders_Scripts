#include<stdio.h>

int calculator(int, int, char, int *);

int main(void)
{
	int num1, num2, result, status;
	char opr;

	printf("Enter two operands and operator : (op1 opr op2) : ");
	scanf("%d %c %d", &num1, &opr, &num2);

	status = calculator(num1, num2, opr, &result);
	
	if(status == 0)
		printf("%d %c %d = %d\n", num1, opr, num2, result);

	return 0;
}


int calculator(int num1, int num2, char opr, int *presult)
{
	int status = 0;
	switch(opr)
	{
		case '+':
			*presult = num1 + num2;
			break;

		case '-':
			*presult = num1 - num2;
			break;

		case '*':
			*presult = num1 * num2;
			break;

		case '/':
			if(num2 == 0)
				status = -1;
			else
				*presult = num1 / num2;
			break;

		case '%':
			*presult = num1 % num2;
			break;
	}
	return status;
}

















