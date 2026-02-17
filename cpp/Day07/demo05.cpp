#include <iostream>
using namespace std;

class Point
{
    int x;
    int y;

public:
    Point()
    {
        x = 1;
        y = 1;
    }

    Point(int x, int y)
    {
        this->x = x;
        this->y = y;
    }

    void setX(int x)
    {
        this->x = x;
    }
    void display()
    {
        cout << "Point= (" << x << "," << y << ")" << endl;
    }
    // friend Point sum(Point p1, Point p2);
    friend Point operator+(Point &p1, Point &p2);
};

// Point sum(Point p1, Point p2)
// {
//     Point p3;
//     p3.x = p1.x + p2.x;
//     p3.y = p1.y + p2.y;
//     return p3;
// }

// Operator overloading using non member function
Point operator+(Point &p1, Point &p2)
{
    Point p3;
    p3.x = p1.x + p2.x;
    p3.y = p1.y + p2.y;
    return p3;
}

int main()
{
    Point p1(2, 3);
    Point p2(4, 5);

    Point p3 = p1 + p2; // operator+(p1,p2)
    // Point p3 = sum(p1, p2);

    p1.display();
    p2.display();
    p3.display();
}
