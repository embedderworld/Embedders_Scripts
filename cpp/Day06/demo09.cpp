#include <iostream>
using namespace std;

// template <typename X, typename Y>
template <class X, class Y>
class Point
{
    X xaxis;
    Y yaxis;

public:
    Point(X xaxis, Y yaxis)
    {
        this->xaxis = xaxis;
        this->yaxis = yaxis;
    }

    void displayPoint()
    {
        cout << "Point = (" << xaxis << " , " << yaxis << ")" << endl;
    }
};

int main()
{
    Point<int, int> p1(2, 3);
    p1.displayPoint();

    Point<double, double> p2(2.5, 1.2);
    p2.displayPoint();

    Point<char, char> p3('A', 'B');
    p3.displayPoint();

    Point<int, char> p4(10, 'A');
    p4.displayPoint();

    Point<char, double> p5('A', 15.25);
    p5.displayPoint();
    return 0;
}