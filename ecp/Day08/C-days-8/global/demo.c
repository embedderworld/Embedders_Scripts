#include<stdio.h>


int my_sum(int,int);
void display(int sum);
int accept();

int main()
{
	int n1,n2,sum;
	n1=accept();
	n2=accept();
	sum=my_sum(n1,n2);

	display(sum);
	return 0;
}

void display(int sum)
{
	printf("sum : %d \n",sum);
}

int accept()
{
	int temp;
	printf("Enter the num : ");
	scanf("%d",&temp);
	return temp;
}


int my_sum(int a , int b)
{
	int sum ;
	sum = a + b;
	return sum;
}
