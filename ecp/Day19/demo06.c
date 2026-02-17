#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(void)
{
	struct student s = {123, "abc", 75.0f};

	printf("offset of rollno = %d\n", (char *)&s.rollno - (char *)&s);
	printf("offset of name = %d\n", s.name - (char *)&s);
	printf("offset of marks = %d\n", (char *)&s.marks - (char *)&s);

	struct student *ptr = &s;

	printf("offset of rollno = %d\n", (char *)&(ptr->rollno) - (char *)ptr);
	printf("offset of name = %d\n", (char *)&(ptr->name) - (char *)ptr);
	printf("offset of marks = %d\n", (char *)&(ptr->marks) - (char *)ptr);

	return 0;
}




















