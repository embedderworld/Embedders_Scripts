#include <iostream>
using namespace std;

class Test
{
    int x;
    int y;

public:
    Test()
    {
        x = 1;
        y = 1;
    }

    // Ctor members initializer list
    Test(int value) : y(++value), x(value)
    {
        cout << "Parameterized Ctor" << endl;
        // y = ++value;
        // x = value;
    }

    void display()
    {
        cout << "X = " << x << ", Y = " << y << endl;
    }
};

int main()
{
    Test t1(5);
    t1.display();
    return 0;
}