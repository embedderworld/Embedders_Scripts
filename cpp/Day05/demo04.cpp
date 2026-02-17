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
    // function overridng
    // redefining the function of base class once again in the derived class
    void f2()
    {
        cout << "Derived::f2()" << endl;
    }
};

int main()
{
    Base *bptr = new Derived();
    bptr->f2(); // Early Binding
    Derived *dptr = (Derived *)bptr;
    dptr->f2();
    return 0;
}

int main1()
{
    Base b;
    b.f2();
    Derived d;
    d.f2();
    return 0;
}
