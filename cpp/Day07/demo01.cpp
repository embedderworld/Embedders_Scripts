#include <iostream>
using namespace std;

class Point
{
    int x;
    int y;

public:
    Point()
    {
        cout << "Paramaterless Ctor" << endl;
        x = 1;
        y = 1;
    }

    Point(int x, int y)
    {
        cout << "Paramaterized Ctor" << endl;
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