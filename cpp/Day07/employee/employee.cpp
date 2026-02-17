#include "employee.h"

Employee::Employee()
{
    this->empid = 0;
    this->name = "";
    this->salary = 0.0;
}
Employee::Employee(int empid, string name, double salary)
{
    this->empid = empid;
    this->name = name;
    this->salary = salary;
}

void Employee::display()
{
    cout << "Empid - " << empid << endl;
    cout << "Name - " << name << endl;
    cout << "Salary - " << salary << endl;
}