#include<stdio.h>

void print_binary(int num)
{
	printf("%d : ", num);
	while(num > 0)						// num		num > 0		rem 
	{									// 10		T			0
		int rem = num % 2;				// 5		T			1
		if(rem)							// 2		T			0
			printf("1");				// 1		T			1
		else							// 0		F
			printf("0");
		num /= 2;
	}
	printf("\n");
}

void binary_r(int num)
{
	if(num == 0)
		return;
	binary_r(num / 2);
	printf("%d", num % 2);
}



int main(void)
{

	int num;

	printf("Enter number : ");
	scanf("%d", &num);

	//print_binary(num);
	binary_r(num);
	return 0;
}






















