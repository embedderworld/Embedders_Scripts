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
    // Point sum(Point p2) // this->p1
    // {
    //     Point p3;
    //     p3.x = this->x + p2.x;
    //     p3.y = this->y + p2.y;
    //     return p3;
    // }

    // operator overloading as a member function
    Point operator+(Point &p2) // p1 -> this
    {
        Point p3;
        p3.x = this->x + p2.x;
        p3.y = this->y + p2.y;
        return p3;
    }
};

int main()
{
    Point p1(2, 3);
    Point p2(4, 5);

    Point p3 = p1 + p2; // p1.operator+(p2)
    // Point p3 = p1.sum(p2); // p1.sum(p2) , p1-> this, p2 -> p2

    p1.display();
    p2.display();
    p3.display();
}
