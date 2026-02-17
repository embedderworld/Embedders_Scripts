#include<stdio.h>

struct student{
	int rollno;
	char name[20];
	int std;
	struct result{
		char grade;
		float percentage;
	}res;
};

int main(void)
{
	struct student s;
	
	printf("sizeof(s) = %d\n", sizeof(s));

	printf("Enter student info (rollno, name, std) : ");
	scanf("%d %s %d", &s.rollno, s.name, &s.std);
	if(s.std < 5)
	{
		printf("Enter grade : ");
		scanf(" %c", &s.res.grade);
	}
	else
	{
		printf("Enter percentage : ");
		scanf("%f", &s.res.percentage);
	}

	printf("Rollno = %d\n", s.rollno);
	printf("Name = %s\n", s.name);
	printf("Std = %d\n", s.std);
	s.std < 5 ? printf("Grade = %c\n", s.res.grade) : printf("Percentage = %f\n", s.res.percentage);
	
	return 0;
}




















