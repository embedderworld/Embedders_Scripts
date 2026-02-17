#include<stdio.h>

struct employee{
	int empid;
	char name[20];
	float salary;
};

#define offset(member) ((unsigned long)&(((struct employee *)0)->member))

int main(void)
{
	printf("offset of empid = %d\n", offset(empid));
	printf("offset of name = %d\n", offset(name));
	printf("offset of salary = %d\n", offset(salary));

	return 0;
}




















