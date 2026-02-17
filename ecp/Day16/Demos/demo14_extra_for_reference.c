#include<stdio.h>

typedef struct employee{
	int empid;
	char name[20];
	char address[20];
	double salary;
}emp_t;

void accept_emp(emp_t *emp);
void print_emp(emp_t *emp);

void add_emp(emp_t *emp);
void print_emps(void);
void search_emp(int id);
void edit_emp(int id, double sal);
void delete_emp(int id);

int main(void)
{
	int choice;
	emp_t emp;
	do
	{
		printf("0. Exit\n");
		printf("1. Add employee\n");
		printf("2. Print employees\n");
		printf("3. Search employee\n");
		printf("4. Edit employee\n");
		printf("5. Delete employee\n");
		printf("Enter your choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1:
				accept_emp(&emp);
				add_emp(&emp);
				break;

			case 2:
				print_emps();
				break;

			case 3:
				search_emp(3);
				break;

			case 4:
				edit_emp(3, 98765);
				break;

			case 5:
				delete_emp(3);
				break;
		}
	}while(choice != 0);


	return 0;
}

void accept_emp(emp_t *emp)
{
	printf("Enter emp info (empid, name, address, salary): ");
	scanf("%d %s %s %lf", &emp->empid, emp->name, emp->address, &emp->salary);
	
}
void print_emp(emp_t *emp)
{
	printf("%d %s %s %lf\n", emp->empid, emp->name, emp->address, emp->salary);
}

void add_emp(emp_t *emp)
{
	FILE *fp = fopen("emps.txt", "ab");
	fwrite(emp, sizeof(emp_t), 1, fp);
	fclose(fp);
}
void print_emps(void)
{
	emp_t emp;
	FILE *fp = fopen("emps.txt", "rb");
	while(fread(&emp, sizeof(emp_t), 1, fp) > 0)
		print_emp(&emp);
	fclose(fp);
}

void search_emp(int id)
{
	emp_t emp;
	FILE *fp = fopen("emps.txt", "rb");
	while(fread(&emp, sizeof(emp_t), 1, fp) > 0)
	{
		if(id == emp.empid)
		{
			print_emp(&emp);
			break;
		}
	}
	fclose(fp);
}

void edit_emp(int id, double sal)
{
	emp_t emp;
	FILE *fp = fopen("emps.txt", "rb+");
	while(fread(&emp, sizeof(emp_t), 1, fp) > 0)
	{
		if(id == emp.empid)
		{
			fseek(fp, -sizeof(emp_t), SEEK_CUR);
			emp.salary = sal;
			fwrite(&emp, sizeof(emp_t), 1, fp);
			break;
		}
	}
	fclose(fp);
}

void delete_emp(int id)
{
	emp_t emp;
	FILE *fp = fopen("emps.txt", "rb");
	FILE *tp = fopen("temp.txt", "wb");

	while(fread(&emp, sizeof(emp_t), 1, fp) > 0)
	{
		if(id != emp.empid)
			fwrite(&emp, sizeof(emp_t), 1, tp);
	}
	fclose(fp);
	fclose(tp);
	rename("temp.txt", "emps.txt");
}
















