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
    friend void display(Point p);
};

void display(Point p)
{
    cout << "Point= (" << p.x << "," << p.y << ")" << endl;
}

int main()
{
    Point p1;
    Point p2(2, 3);
    display(p1);
    display(p2);
}
