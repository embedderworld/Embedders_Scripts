#include <iostream>
using namespace std;

class Point
{
    int *xptr;
    int *yptr;

public:
    Point()
    {
        xptr = new int(1);
        yptr = new int(1);
    }

    Point(int x, int y)
    {
        xptr = new int(x);
        yptr = new int(y);
    }

    // Copy Ctor
    Point(Point &ref)
    {
        cout << "Inside Copy Ctor" << endl;
        xptr = new int;
        yptr = new int;
        *xptr = *ref.xptr;
        *this->yptr = *ref.yptr;
    }

    void setX(int x)
    {
        *xptr = x;
    }

    void display()
    {
        cout << "Point= (" << *xptr << "," << *yptr << ")" << endl;
    }

    // overloading of Assignment Operator function
    void operator=(Point &ref) // this->p2, ref->p2
    {
        *xptr = *ref.xptr;
        *yptr = *ref.yptr;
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

    Point p3; // Paramaterless Ctor
    p3 = p2;  // Default Assignment Operator function -> Shallow copy
    // p3.operator=(p2)
    p3.display();

    p3.setX(5);
    cout << "After change in p3 ->" << endl;
    p2.display();
    p3.display();

    return 0;
}