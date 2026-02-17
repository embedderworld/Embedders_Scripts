#include<stdio.h>

typedef struct employee{
	int empid;
	char name[20];
	struct date{
		int dd;
		int mm;
		int yyyy;
	}dob, doj;
	double salary;
}emp_t;

int main(void)
{
	emp_t emp = {120, "abc", 26, 5, 2000, 1, 10, 2023, 600000.0};

	printf("Empid = %d\n", emp.empid);
	printf("Name = %s\n", emp.name);
	printf("DOB = %d/%d/%d\n", emp.dob.dd, emp.dob.mm, emp.dob.yyyy);
	printf("DOJ = %d/%d/%d\n", emp.doj.dd, emp.doj.mm, emp.doj.yyyy);
	printf("Salary = %lf\n", emp.salary);

	emp_t *ptr = &emp;
	printf("DOB = %d/%d/%d\n", ptr->dob.dd, ptr->dob.mm, ptr->dob.yyyy);
	printf("DOJ = %d/%d/%d\n", ptr->doj.dd, ptr->doj.mm, ptr->doj.yyyy);


	return 0;
}




















