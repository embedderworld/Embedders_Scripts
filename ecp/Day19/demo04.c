#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(void)
{
	struct student s = {123, "abc", 75.0f};

	printf("%d %s %f\n", s.rollno, s.name, s.marks);

	printf("Base address of s = %u\n", &s);
	printf("Address of rollno = %u\n", &s.rollno);
	printf("Address of name = %u\n", s.name);
	printf("Address of marks = %u\n", &s.marks);

	printf("offset of rollno = %d\n", (char *)&s.rollno - (char *)&s);
	printf("offset of name = %d\n", s.name - (char *)&s);
	printf("offset of marks = %d\n", (char *)&s.marks - (char *)&s);

	return 0;
}




















