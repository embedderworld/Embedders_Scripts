#include <iostream>

namespace NStudent
{
    class Student
    {
    };

    struct Time
    {
    };

    int n1;

    void acceptStudent()
    {
    }

    void calculate()
    {
    }

}

namespace NEmployee
{
    void calculateTax()
    {
    }

    void acceptEmployee()
    {
    }

    void calculate()
    {
    }
}
using namespace NStudent;
int main()
{
    n1 = 10;
    acceptStudent();
    Student s1;
    return 0;
}

int main1()
{
    // name of the namesapce :: member name
    NStudent::n1 = 10;
    NStudent::acceptStudent();
    NStudent::Student s1;

    NEmployee::acceptEmployee();
    NEmployee::calculateNewIncrement();
    return 0;
}