#include <iostream>
using namespace std;

class Date
{
    int day;
    int month;
    int year;

public:
    Date()
    {
        this->day = 0;
        this->month = 0;
        this->year = 0;
    }
    Date(int day, int month, int year)
    {
        this->day = day;
        this->month = month;
        this->year = year;
    }
    void acceptDate()
    {
        cout << "Enter day - ";
        cin >> day;
        cout << "Enter mohth - ";
        cin >> month;
        cout << "Enter year - ";
        cin >> year;
    }

    void displayDate()
    {
        cout << day << "/" << month << "/" << year << endl;
    }
};

class Employee
{
    int id;
    double salary;
    string dept;
    Date doj;

public:
    Employee()
    {
        id = 0;
        dept = "";
        salary = 0.0;
    }
    Employee(int id, string dept, double salary, int day, int month, int year) : doj(day, month, year)
    {
        this->id = id;
        this->dept = dept;
        this->salary = salary;
    }

    void acceptEmployee()
    {
        cout << "Enter id - ";
        cin >> id;
        cout << "Enter dept - ";
        cin >> dept;
        cout << "Enter salary - ";
        cin >> salary;
        cout << "Enter the date of joining - ";
        doj.acceptDate();
    }

    void displayEmployee()
    {
        cout << "Empid - " << id << endl;
        cout << "Dept - " << dept << endl;
        cout << "Salary - " << salary << endl;
        cout << "Date of Joinig - ";
        doj.displayDate();
    }
};

class Person
{
    string name;
    string address;
    Date dob;

public:
    Person()
    {
        name = "";
        address = "";
    }
    Person(string name, string address, int day, int month, int year) : dob(day, month, year)
    {
        this->name = name;
        this->address = address;
    }

    void acceptPerson()
    {
        cout << "Enter name - ";
        cin >> name;
        cout << "Enter address - ";
        cin >> address;
        cout << "Enter the date of birth - ";
        dob.acceptDate();
    }

    void displayPerson()
    {
        cout << "Name - " << name << endl;
        cout << "Address - " << address << endl;
        cout << "Date of Birth - ";
        dob.displayDate();
    }
};

int main3()
{
    Person p1;
    p1.acceptPerson();
    p1.displayPerson();

    Person p2("Anil", "pune", 2, 2, 2002);
    p2.displayPerson();
    return 0;
}

int main2()
{
    Employee e1;
    e1.acceptEmployee();
    e1.displayEmployee();

    Employee e2(1, "Development", 10000, 2, 2, 2002);
    e2.displayEmployee();
    return 0;
}

int main1()
{
    Date d1;
    d1.acceptDate();
    d1.displayDate();

    Date d2(1, 1, 2001);
    d2.displayDate();
    return 0;
}