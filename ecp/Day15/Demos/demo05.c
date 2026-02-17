#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	float marks;
};

typedef struct student stud_t;

void accept_student(stud_t *);
void print_student(stud_t);
//void print_student(const stud_t *s)

int main(void)
{
	stud_t s;

	accept_student(&s);
	print_student(s);

	return 0;
}

// call by address	- only 8 bytes will be copied
void accept_student(stud_t *s)
{
	printf("sizeof(s) = %d\n", sizeof(s));
	printf("Enter student details (rollno, name, marks) : ");
	scanf("%d %s %f", &s->rollno, s->name, &s->marks);
}

// call by value - sizeof(struct) bytes will be copied
void print_student(stud_t s)
{
	printf("sizeof(s) = %d\n", sizeof(s));
	printf("Student Details : %d %s %f\n", s.rollno, s.name, s.marks);
}

/*
void print_student(const stud_t *s)
{
	printf("sizeof(s) = %d\n", sizeof(s));
	printf("Student Details : %d %s %f\n", s->rollno, s->name, s->marks);
}
*/
















