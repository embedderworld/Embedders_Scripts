#include <iostream>
using namespace std;

class Point
{
    int *xptr;
    int *yptr;

public:
    Point()
    {
        cout << "Inside Parmeterless Ctor" << endl;
        this->xptr = (int *)malloc(sizeof(int) * 1);
        *xptr = 1;
        this->yptr = (int *)malloc(sizeof(int) * 1);
        *yptr = 1;
    }

    Point(int x, int y)
    {
        cout << "Inside Paramterized Ctor" << endl;
        this->xptr = (int *)malloc(sizeof(int) * 1);
        *xptr = x;
        this->yptr = (int *)malloc(sizeof(int) * 1);
        *yptr = y;
    }

    void display()
    {
        cout << "X = " << *xptr << ", Y = " << *yptr << endl;
    }

    // Destructor
    ~Point()
    {
        cout << "Inside Dtor" << endl;
        display();
        free(xptr);
        free(yptr);
    }
};
void f1()
{
    Point p1; //
}

void f2()
{
    Point p1; //
}

int main()
{
    Point p1;
    Point p2(2, 3);
    return 0;
}

int main1()
{
    Point p1; //
    p1.display();
    Point p2;
    Point p3;
    Point p4;
    Point p5;
    // f1();
    // f2();
    return 0;
}