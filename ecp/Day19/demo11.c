#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

#define offset_of(type, member)		((unsigned long)&(((type *)0)->member))

int main(void)
{
	struct student s = {123, "abc", 75.0f};
	
	printf("rollno = %d\n", *(int *)((char *)&s + offset_of(struct student, rollno)));
	printf("name = %s\n", (char *)((char *)&s + offset_of(struct student, name)));
	printf("marks = %f\n", *(float *)((char *)&s + offset_of(struct student, marks)));
	
	struct student *ptr = &s;

	printf("rollno = %d\n", *(int *)((char *)ptr + offset_of(struct student, rollno)));
	printf("name = %s\n", (char *)((char *)ptr + offset_of(struct student, name)));
	printf("marks = %f\n", *(float *)((char *)ptr + offset_of(struct student, marks)));
	return 0;
}




















