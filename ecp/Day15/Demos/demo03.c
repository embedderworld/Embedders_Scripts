#include<stdio.h>

// type declaration
struct student{
	int rollno;
	char name[20];
	float marks;
};


int main(void)
{
	struct student s = {123, "abc", 75.0f};
	struct student s1;

	printf("Rollno : %d\n", s.rollno);
	printf("Name : %s\n", s.name);
	printf("Marks : %f\n", s.marks);

	printf("sizeof(struct student) : %d\n", sizeof(struct student));

	printf("Enter student info (rollno, name, marks) : ");
	scanf("%d %s %f", &s1.rollno, s1.name, &s1.marks);

	printf("%d %s %f\n", s1.rollno, s1.name, s1.marks);

	return 0;
}




















