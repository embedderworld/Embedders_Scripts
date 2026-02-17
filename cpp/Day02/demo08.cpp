#include <iostream>
using namespace std;

class Point
{
    int x;
    int y;

public:
    // Ctor Delegation
    Point() : Point(1, 1) {}
    Point(int value) : Point(value, value) {}
    Point(int x, int y)
    {
        cout << "Inside Parameterized Ctor" << endl;
        this->x = x;
        this->y = y;
    }
    void display()
    {
        cout << "X = " << x << ", Y = " << y << endl;
    }
};

int main()
{
    Point p1;       // Paramaterless
    Point p2(2, 3); // Paramaterized
    Point p3(4);    // Single Paramaetrized

    p1.display();
    p2.display();
    p3.display();
    return 0;
}