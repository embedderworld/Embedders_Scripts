#include <iostream>
using namespace std;

class Point
{
    int *xptr;
    int *yptr;

public:
    Point()
    {
        cout << "Paramaterless Ctor" << endl;
        xptr = new int(1);
        yptr = new int(1);
    }

    Point(int x, int y)
    {
        cout << "Paramaterized Ctor" << endl;
        xptr = new int(x);
        yptr = new int(y);
    }

    void setX(int x)
    {
        *xptr = x;
    }

    void display()
    {
        cout << "Point= (" << *xptr << "," << *yptr << ")" << endl;
    }

    // dtor
    ~Point()
    {
        cout << "Inside Dtor" << endl;
        delete xptr;
        delete yptr;
    }
};

int main()
{
    Point p1; // Paramaterless Ctor
    p1.display();

    Point p2(2, 3); // Paramterized Ctor
    p2.display();

    Point p3 = p2; // Default Copy Ctor -> Shallow Copy
    p3.display();

    p3.setX(5);
    cout << "After change in p3 ->" << endl;
    p2.display();
    p3.display();

    return 0;
}