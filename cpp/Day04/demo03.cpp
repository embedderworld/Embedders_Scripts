#include <iostream>
using namespace std;

class Base
{
private:
    int num1;

protected:
    int num2;

public:
    int num3;

    void displayBase()
    {
        cout << num1 << num2 << num3 << endl;
    }
};

// Mode of inheritance
// Default mode of inheritance is private
class Derived : public Base
{
public:
    void displayDerived()
    {
        cout << num1 << num2 << num3 << endl;
    }
};

int main()
{
    Base b;
    cout << b.num1 << b.num2 << b.num3 << endl;
}