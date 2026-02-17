#include <iostream>
using namespace std;
// RTTI - RunTime Type Information
class Shape
{
public:
    virtual void calculateArea() = 0;
    // virtual string getObjectName() = 0;
};

class Circle : public Shape
{
    int radius;

public:
    Circle(int radius)
    {
        this->radius = radius;
    }
    void calculateArea()
    {
        cout << "Area of circle = " << 3.14 * radius * radius << endl;
    }
    // string getObjectName()
    // {
    //     return "Circle";
    // }
};

class Rectangle : public Shape
{
    int length;
    int breadth;

public:
    Rectangle(int length, int breadth)
    {
        this->length = length;
        this->breadth = breadth;
    }
    void calculateArea()
    {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
    // string getObjectName()
    // {
    //     return "Rectangle";
    // }
};

int main1()
{
    Shape *sptr = new Circle(5);
    // Shape *sptr = new Rectangle(10, 5);
    cout << "Type of sptr  = " << typeid(sptr).name() << endl;
    cout << "Type of *sptr  = " << typeid(*sptr).name() << endl;
    cout << "Type of Circle  = " << typeid(Circle).name() << endl;
    return 0;
}

int main()
{
    Shape *arr[5];
    arr[0] = new Circle(5); // upcasting
    arr[1] = new Rectangle(10, 5);
    arr[2] = new Rectangle(28, 12);
    arr[3] = new Circle(7);
    arr[4] = new Rectangle(45, 23);

    // cout << "Area of all shapes -> " << endl;
    // for (int i = 0; i < 5; i++)
    //     arr[i]->calculateArea();

    cout << "Area of all Circles - >" << endl;
    for (int i = 0; i < 5; i++)
    {
        if (typeid(*arr[i]) == typeid(Circle))
            arr[i]->calculateArea();
    }

    cout << "Area of all Rectangles - >" << endl;
    for (int i = 0; i < 5; i++)
    {
        if (typeid(*arr[i]) == typeid(Rectangle))
            arr[i]->calculateArea();
    }
    return 0;
}