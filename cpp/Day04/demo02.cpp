#include <iostream>
using namespace std;

class Base
{
protected:
    int num1;

public:
    Base()
    {
        cout << "Base Parameterless Ctor" << endl;
    }
    Base(int num1)
    {
        cout << "Base Parameterized Ctor" << endl;
        this->num1 = num1;
    }
    ~Base()
    {
        cout << "Base Dtor" << endl;
    }
};

// inheritance
class Dervied : Base
{
    int num2;

public:
    Dervied()
    {
        cout << "Derived Parameterless Ctor" << endl;
    }
    Dervied(int num1, int num2) : Base(num1)
    {
        cout << "Derived Parameterized Ctor" << endl;
        // this->num1 = num1; // Assignment
        this->num2 = num2;
    }
    ~Dervied()
    {
        cout << "Dervied Dtor" << endl;
    }
};

int main()
{
    // Base b;
    Dervied d;
    // Dervied d(10, 20);
    // cout << "Size of Base = " << sizeof(Base) << endl;
    // cout << "Size of Derived = " << sizeof(Dervied) << endl;
    return 0;
}