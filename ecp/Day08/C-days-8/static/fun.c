//fun.c
#include<stdio.h>

/*
-In these code fun diaply and accept are static function 
 so they are not visible to main.c
-Using static keyword we can restrict the scope of the 
 function to the file in which it is defined.
-i.e.display and accept are visible only in fun.c

*/
static void display(int sum)
{
	printf("sum : %d \n",sum);
}

static int accept()
{
	int temp;
	printf("Enter the num : ");
	scanf("%d",&temp);
	return temp;
}

void my_sum()
{
	int n1,n2,sum;
	n1=accept();
	n2=accept();
	sum=n1+n2;
	display(sum);
}
