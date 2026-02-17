#include <iostream>
using namespace std;

class Base
{
public:
    void f1()
    {
        cout << "Base::f1()" << endl;
    }
    virtual void f2()
    {
        cout << "Base::f2()" << endl;
    }
};

class Derived : public Base
{
public:
    void f1()
    {
        cout << "Derived::f1()" << endl;
    }
    // function overridng
    // redefining the function of base class once again in the derived class
    void f2()
    {
        cout << "Derived::f2()" << endl;
    }
};

int main()
{
    int choice;
    Base *bptr = NULL;

    cout << "Enter choice - ";
    cin >> choice;
    if (choice == 1)
        bptr = new Base();
    else if (choice == 2)
        bptr = new Derived(); // upcasting

    bptr->f1();
    bptr->f2();

    return 0;
}
