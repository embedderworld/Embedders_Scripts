#include <iostream>
using namespace std;

class A
{
    int num1;

public:
    A()
    {
        cout << "A() constructor" << endl;
    }
};

class B : virtual public A
{
    int num2;

public:
    B()
    {
        cout << "B() constructor" << endl;
    }
};

class C : virtual public A
{
    int num3;

public:
    C()
    {
        cout << "C() constructor" << endl;
    }
};

class D : public B, public C
{
    int num4;

public:
    D()
    {
        cout << "D() constructor" << endl;
    }
};

int main()
{
    // A a;
    // B b;
    // C c;
    D d;
    return 0;
}

int main1()
{
    // A a;
    // cout << "Size of A - " << sizeof(A) << endl;

    // B a;
    // cout << "Size of B - " << sizeof(B) << endl;

    // C c;
    // cout << "Size of C - " << sizeof(C) << endl;

    D d;
    cout << "Size of D - " << sizeof(D) << endl;
    return 0;
}