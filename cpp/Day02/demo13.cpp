#include <iostream>
using namespace std;

class Test
{
private:
    int n1;
    // Datamember as constant
    const int n2;

public:
    Test() : n2(20)
    {
        n1 = 10;
        // n2 = 20; // NOT OK
    }

    Test(int n1, int n2) : n2(n2)
    {
        this->n1 = n1;
    }
    void display() const //  const Test *const this
    {
        // n1 = 100; // OK
        // n2 = 200; // NOT OK
        cout << "n1 = " << n1 << ", n2 = " << n2 << endl;
    }

    int getN1() const // const Test *const this
    {
        return n1;
    }

    void setN1(int n1)
    {
        this->n1 = n1;
    }
};

int main()
{
    Test t1;
    t1.display();

    Test t2(30, 40);
    t2.display();

    const Test t3(50, 60);
    // t3.setN1(70);
    t3.display();
    return 0;
}