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
        cout << "Date Paramaterless Ctor" << endl;
        this->day = 0;
        this->month = 0;
        this->year = 0;
    }
    Date(int day, int month, int year)
    {
        cout << "Date Paramaterized Ctor" << endl;
        this->day = day;
        this->month = month;
        this->year = year;
    }

    void displayDate()
    {
        cout << day << "/" << month << "/" << year << endl;
    }
    ~Date()
    {
        cout << "Date Dtor" << endl;
    }
};

class Vehicle
{
    string veh_num;
    string veh_name;

public:
    Vehicle()
    {
        cout << "Vehicle Paramaterless Ctor" << endl;
        veh_name = "";
        veh_num = "";
    }
    Vehicle(string veh_name, string veh_num)
    {
        cout << "Vehicle Paramaterized Ctor" << endl;
        this->veh_name = veh_name;
        this->veh_num = veh_num;
    }

    void displayVehicle()
    {
        cout << "Number - " << veh_num << endl;
        cout << "Veh Name - " << veh_name << endl;
    }
};

// Employee has-a date of joining
// Employee has-a Vehicle
class Employee
{
    int empid;
    string name;
    double salary;
    Date doj;     // Association (Composition)
    Vehicle *veh; // Association (Aggegration)

public:
    Employee()
    {
        cout << "Employee Paramaterless Ctor" << endl;
        empid = 0;
        name = "";
        salary = 0.0;
        veh = NULL;
    }
    Employee(int empid, string name, double salary, int day, int month, int year) : doj(day, month, year)
    {
        cout << "Employee Paramaterized Ctor" << endl;
        this->empid = empid;
        this->name = name;
        this->salary = salary;
        veh = NULL;
    }

    void addVehicle(Vehicle *veh)
    {
        this->veh = veh;
    }

    void displayEmployee()
    {
        cout << "Empid - " << empid << endl;
        cout << "Name - " << name << endl;
        cout << "Salary - " << salary << endl;
        cout << "Date of Joinig - ";
        doj.displayDate();
        if (veh != NULL)
            veh->displayVehicle();
    }
    ~Employee()
    {
        cout << "Employee Dtor" << endl;
    }
};

int main()
{
    Employee e1;
    return 0;
}

int main2()
{
    Employee e1;
    e1.displayEmployee();

    Employee e2(1, "Anil", 10000, 1, 1, 2001);
    e2.displayEmployee();

    Employee e3(2, "Mukesh", 20000, 2, 2, 2002);
    // adding the vechicle object for the 3rd employee
    Vehicle *veh = new Vehicle("Honda", "MH121234");
    e3.addVehicle(veh);
    e3.displayEmployee();

    return 0;
}

int main1()
{
    Employee e1;
    e1.displayEmployee();

    Employee e2(1, "anil", 10000, 1, 1, 2001);
    e2.displayEmployee();
    return 0;
}