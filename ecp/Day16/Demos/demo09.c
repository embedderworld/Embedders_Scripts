#include<stdio.h>

// standard input file - stdin
// standard output file - stdout
// standard error file - stderr

int main(void)
{
	int num1, num2;
	int q;

	fprintf(stdout, "Enter two numbers : ");
	fscanf(stdin, "%d %d", &num1, &num2);

	if(num2 != 0)
	{
		q = num1 / num2;
		fprintf(stdout, "%d / %d = %d\n", num1, num2, q);
	}
	else
		fprintf(stderr, "Divide by zero error!!!\n");
	
	return 0;
}




















