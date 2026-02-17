#include <iostream>
using namespace std;

class Test
{
    int n1;
    static int n2;

public:
    Test()
    {
        n1 = 10;
    }

    Test(int n1)
    {
        this->n1 = n1;
    }

    static void setN2(int n2)
    {
        Test::n2 = n2;
    }

    // static member function
    // designed to be called on classname using ::
    // these member functions do not get this pointer
    static int getN2()
    {
        return n2;
    }

    // non static member function
    // designed to be called on object
    void display()
    {
        cout << "n1 = " << this->n1 << ", n2 = " << n2 << endl;
    }
};
// Initialize the static data member
int Test::n2 = 100;

int main()
{
    cout << "N2 = " << Test::getN2() << endl;
    Test::setN2(200);
    cout << "After change , N2 = " << Test::getN2() << endl;

    return 0;
}

int main1()
{
    Test t1;
    t1.display();

    Test t2(20);
    t2.display();

    t1.setN2(50);
    cout << "After change in n2 - " << endl;
    t1.display();
    t2.display();

    Test t3(30);
    t3.display();
    return 0;
}