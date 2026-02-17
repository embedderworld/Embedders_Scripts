#include <iostream>
using namespace std;

class Base
{
    int x;

public:
    Base()
    {
        x = 10;
    }
    void f1()
    {
        cout << "x = " << x << endl;
    }
};

class Dervied : public Base
{
    int y;

public:
    Dervied()
    {
        y = 20;
    }
    void f2()
    {
        cout << "y = " << y << endl;
    }
};

int main()
{
    Base *bptr = new Base();
    // Base *bptr = new Dervied();
    bptr->f1();

    // Dervied *dptr = (Dervied *)bptr;
    Dervied *dptr = static_cast<Dervied *>(bptr);
    if (dptr != NULL)
        dptr->f2();
    else
        cout << "Downcasting Failed..." << endl;

    cout << "Program finished" << endl;
    return 0;
}
