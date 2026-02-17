#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(void)
{
	//struct student *ptr = 100;
	struct student *ptr = NULL;

	printf("offset of rollno = %d\n", (char *)&(((struct student *)ptr)->rollno) - (char *)ptr);
	printf("offset of name = %d\n", (char *)&(((struct student *)ptr)->name) - (char *)ptr);
	printf("offset of marks = %d\n", (char *)&(((struct student *)ptr)->marks) - (char *)ptr);

	return 0;
}




















