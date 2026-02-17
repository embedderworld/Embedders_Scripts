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
    // Point(int x, int y)
    // {
    //     cout << "Inside Parameterized Ctor" << endl;
    //     this->x = x;
    //     this->y = y;
    // }
    void display()
    {
        cout << "X = " << *xptr << ", Y = " << *yptr << endl;
    }

    void deallocate()
    {
        cout << "Dealocating..." << endl;
        free(xptr);
        free(yptr);
    }
};
void f1()
{
    Point p1; //
    p1.deallocate();
}

void f2()
{
    Point p1; //
    p1.deallocate();
}

int main()
{
    Point p1; //
    p1.display();
    p1.deallocate();
    Point p2;
    Point p3;
    Point p4;
    Point p5;
    // f1();
    // f2();
    p2.deallocate();
    p3.deallocate();
    p4.deallocate();
    p5.deallocate();
    return 0;
}