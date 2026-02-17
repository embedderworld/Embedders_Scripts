#include <iostream>
using namespace std;

// abstract class
class Shape
{
public:
    // pure virtual function
    virtual void acceptData() = 0;
    virtual void calculateArea() = 0;
};

class Circle : public Shape
{
    int r;

public:
    void acceptData()
    {
        cout << "Enter the radius = ";
        cin >> r;
    }
    void calculateArea()
    {
        cout << "Area of circle - " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape
{
    int l;
    int b;

public:
    void acceptData()
    {
        cout << "Enter the length = ";
        cin >> l;
        cout << "Enter the breadth = ";
        cin >> b;
    }
    void calculateArea()
    {
        cout << "Area of rectangle - " << l * b << endl;
    }
};

int menu()
{
    int choice;
    cout << "0. EXIT- " << endl;
    cout << "1. Area of Circle - " << endl;
    cout << "2. Area of Rectangle - " << endl;
    cout << "Enter the chocie - ";
    cin >> choice;
    return choice;
}

int main()
{
    Shape *sptr = NULL;
    int choice;
    while ((choice = menu()) != 0)
    {
        switch (choice)
        {
        case 1:
            sptr = new Circle(); // upcasting
            break;
        case 2:
            sptr = new Rectangle(); // upcasting
            break;
        default:
            cout << "Wrong choice...:(" << endl;
            break;
        }
        if (sptr != NULL)
        {
            sptr->acceptData();    // late binding
            sptr->calculateArea(); // late binding
            delete sptr;
            sptr = NULL;
        }
    }
    return 0;
}

int main1()
{
    // We cannot create object of an abstract class
    // Shape s; // NOT OK
    // Pointer of abstract class are allowed
    Shape *sptr;

    Circle c;
    c.acceptData();
    c.calculateArea();

    Rectangle r;
    r.acceptData();
    r.calculateArea();
    return 0;
}