#include <iostream>
using namespace std;

class Base
{
public:
    void f1()
    {
        cout << "Base::f1()" << endl;
    }
    void f2()
    {
        cout << "Base::f2()" << endl;
    }
};

class Derived : public Base
{
public:
    void f3()
    {
        cout << "Derived::f3()" << endl;
    }
};

int main()
{
    Base *bptr = new Derived(); // Upcasting
    // Storing the object of dervived class inside the base class
    // pointer or refrence is called as upcasting
    bptr->f1();
    bptr->f2();
    // bptr->f3(); // NOT OK  // Object Slicing

    Derived *dptr = (Derived *)bptr; // Downcasting
    // Process of converting the pointer or refrence of base class into the
    // pointer or refrence of derived class is called as Downcasting.
    dptr->f1();
    dptr->f2();
    dptr->f3();
    return 0;
}

int main2()
{
    Base *bptr = new Base();
    bptr->f1();
    bptr->f2();

    Derived *dptr = new Derived();
    dptr->f1();
    dptr->f2();
    dptr->f3();

    return 0;
}

int main1()
{
    Base b;
    b.f1();
    b.f2();
    // b.f3(); // NOT Possible

    Derived d;
    d.f1();
    d.f2();
    d.f3();
}