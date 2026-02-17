#include <iostream>
using namespace std;

class Time
{
    int hr;
    int min;

public:
    Time()
    {
        cout << "Time()" << endl;
        hr = 10;
        min = 10;
    }

    Time(int min)
    {
        cout << "Time(int)" << endl;
        this->hr = min / 60;
        this->min = min % 60;
    }

    Time(int hr, int min)
    {
        cout << "Time(int,int)" << endl;
        this->hr = hr;
        this->min = min;
    }

    void displayTime()
    {
        cout << "Time = " << hr << " : " << min << endl;
    }

    // conversion function
    operator int() // this
    {
        return (this->hr * 60 + this->min);
    }

    int getAllMins()
    {
        int mins = this->hr * 60 + this->min;
        return mins;
    }
};

int main()
{
    Time t(3, 30); // Paramaterized Ctor
    int mins = t;  // ?? conversion function
    cout << "Mins - " << mins << endl;
    return 0;
}

int main2()
{
    Time t1; // Paramaterless Ctor
    int mins = 140;
    t1 = mins; // single paramaterized ctor -> Conversion function // t1.Time(mins)
    t1.displayTime();
    return 0;
}

int main1()
{
    Time t1; // Paramaterless ctor
    t1.displayTime();

    Time t2(11, 30); // Paramaterized Ctor
    t2.displayTime();

    Time t3(140); // single paramaterized ctor
    t3.displayTime();

    return 0;
}