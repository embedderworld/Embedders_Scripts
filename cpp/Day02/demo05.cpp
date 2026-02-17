#include <iostream>
using namespace std;

class Time
{
private:
    int hr;
    int min;

public:
    Time()
    {
        cout << "Inside Ctor" << endl;
        hr = 10;
        min = 10;
    }

    void acceptTime()
    {
        cout << "Enter hrs and mins - ";
        cin >> this->hr >> min;
    }
    void displayTime()
    {
        cout << "Time = " << hr << " : " << this->min << endl;
    }
};

int main()
{
    Time t1;
    t1.acceptTime();
    t1.displayTime();

    Time t2;
    Time t3;
    t2.acceptTime();

    t2.displayTime();
    t3.displayTime();
    return 0;
}