#include <iostream>
using namespace std;

class Time
{
private:
    int hr;
    int min;

public:
    // Paramaterless ctor
    Time()
    {
        cout << "Inside Parametrless Ctor" << endl;
        hr = 10;
        min = 10;
    }

    // Paramaterized Ctor
    Time(int hr, int min)
    {
        cout << "Inside Paramaterized ctor" << endl;
        this->hr = hr;
        this->min = min;
    }
    void acceptTime()
    {
        cout << "Enter hrs and mins - ";
        cin >> hr >> min;
    }
    void displayTime()
    {
        cout << "Time = " << hr << " : " << min << endl;
    }
};

int main()
{
    Time t1; // default/paramaterless ctor
    t1.displayTime();

    Time t2(11, 22); // Paramaterized Ctor
    t2.displayTime();

    return 0;
}