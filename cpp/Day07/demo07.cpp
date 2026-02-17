#include <iostream>
using namespace std;

class Point
{
    int x;
    int y;

public:
    friend void operator>>(istream &in, Point &p);
    friend void operator<<(ostream &out, Point &p);
};

// operator>> overloading using non member function
void operator>>(istream &in, Point &p)
{
    cout << "Enter the x value - ";
    in >> p.x;
    cout << "Enter the y value - ";
    in >> p.y;
}

void operator<<(ostream &out, Point &p)
{
    out << "Point = (" << p.x << "," << p.y << ")" << endl;
}

int main()
{
    Point p1;
    cin >> p1;  // operator>>(cin,p1)
    cout << p1; // opertaor<<(cout,p1)
}
