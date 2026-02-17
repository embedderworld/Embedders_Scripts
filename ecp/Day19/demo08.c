#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

#define offset(member) ((unsigned long)&(((struct student *)0)->member))

int main(void)
{
	//NULL --> (void *)0
	//(struct student *)NULL --> (struct student *)(void *)0
	//(struct student *)0

	printf("offset of rollno = %d\n", (char *)&(((struct student *)0)->rollno) - (char *)0);
	printf("offset of name = %d\n", (char *)&(((struct student *)0)->name) - (char *)0);
	printf("offset of marks = %d\n", (char *)&(((struct student *)0)->marks) - (char *)0);


	printf("offset of rollno = %d\n", &(((struct student *)0)->rollno));
	printf("offset of name = %d\n", &(((struct student *)0)->name));
	printf("offset of marks = %d\n", &(((struct student *)0)->marks));
	
	printf("offset of rollno = %d\n", offset(rollno));
	printf("offset of name = %d\n", offset(name));
	printf("offset of marks = %d\n", offset(marks));

	return 0;
}




















