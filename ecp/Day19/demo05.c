#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(void)
{
	struct student s = {123, "abc", 75.0f};
	
	printf("address_of(s) = %lu\n", &s);
	printf("address_of(rollno) = %lu\n", (char *)&s + 0);
	printf("address_of(name) = %lu\n", (char *)&s + 4);
	printf("address_of(marks) = %lu\n", (char *)&s + 24);

	printf("rollno = %d\n", *(int *)((char *)&s + 0));
	printf("name = %s\n", (char *)((char *)&s + 4));
	printf("marks = %f\n", *(float *)((char *)&s + 24));
	
	//s.rollno == ptr->rollno --> *ptr.rollno

	struct student *ptr = &s;

	printf("rollno = %d\n", *(int *)((char *)ptr + 0));
	printf("name = %s\n", (char *)((char *)ptr + 4));
	printf("marks = %f\n", *(float *)((char *)ptr + 24));
	return 0;
}




















