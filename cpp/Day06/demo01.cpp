#include <iostream>
using namespace std;

class Base
{
    int *x;

public:
    Base()
    {
        x = new int(10);
        cout << "Base()" << endl;
    }
    virtual ~Base()
    {
        delete x;
        cout << "~Base()" << endl;
    }
};

class Dervied : public Base
{
    int *y;

public:
    Dervied()
    {
        y = new int(20);
        cout << "Derived()" << endl;
    }
    ~Dervied()
    {
        delete y;
        cout << "~Derived()" << endl;
    }
};

int main()
{
    // Dervied d;

    // Dervied *dptr = new Dervied();
    // delete dptr;

    Base *bptr = new Dervied(); // upcasting
    delete bptr;

    Dervied d;
    d.~Dervied();
    return 0;
}