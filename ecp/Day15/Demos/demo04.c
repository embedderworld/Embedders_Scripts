#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(void)
{
	struct student s = {
		.name = "abc",
		.rollno = 123,
		.marks = 75.0f
	};						// tagged initialization

	struct student *ptr = &s;

	printf("&s = %u\n", &s);
	printf("ptr = %u\n", ptr);

	printf("sizeof(ptr) = %d\n", sizeof(ptr));
	printf("SF(ptr) = %d\n", sizeof(struct student));

	printf("ptr + 1 = %u\n", ptr + 1);

	printf("Rollno = %d\n", ptr->rollno);
	printf("Name = %s [%u]\n", ptr->name, ptr->name);
	printf("Marks = %f\n", ptr->marks);
	return 0;
}




















