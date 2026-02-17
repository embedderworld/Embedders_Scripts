#include <iostream>
using namespace std;

class Base
{
    int *x;

public:
    Base()
    {
        x = new int(10);
    }
    virtual void f1()
    {
        cout << "*x = " << *x << endl;
    }
    ~Base()
    {
        delete x;
        x = NULL;
    }
};

class Dervied : public Base
{
    int *y;

public:
    Dervied()
    {
        y = new int(20);
    }
    void f2()
    {
        cout << "*y = " << *y << endl;
    }
    ~Dervied()
    {
        delete y;
        y = NULL;
    }
};

int main()
{
    Base *bptr = new Base();
    // Base *bptr = new Dervied();
    bptr->f1();

    Dervied *dptr = dynamic_cast<Dervied *>(bptr);
    if (dptr != NULL)
        dptr->f2();
    else
        cout << "Downcasting Failed..." << endl;

    cout << "Program finished" << endl;
    return 0;
}

int main1()
{
    Base *bptr = new Base();
    // Base *bptr = new Dervied();
    bptr->f1();

    Dervied *dptr = (Dervied *)bptr;
    dptr->f2();

    cout << "Program finished" << endl;
    return 0;
}