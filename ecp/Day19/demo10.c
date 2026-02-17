#include<stdio.h>

struct employee{
	int empid;
	char name[20];
	float salary;
};

#define offset_of(type, member) ((unsigned long)&((type *)0)->member)

int main(void)
{
	printf("offset of empid = %d\n", offset_of(struct employee, empid));
	printf("offset of name = %d\n", offset_of(struct employee, name));
	printf("offset of salary = %d\n", offset_of(struct employee, salary));

	return 0;
}




















