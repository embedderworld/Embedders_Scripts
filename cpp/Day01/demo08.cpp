#include <iostream>
using namespace std;

class Time
{
    int hr;
    int min;

public:
    void initTime()
    {
        hr = 10;
        min = 10;
    }
    void displayTime()
    {
        printf("Time = %d : %d\n", hr, min);
    }
};

int main()
{
    Time t1;
    t1.initTime();
    t1.displayTime();

    Time t2;
    t2.initTime();

    Time t3;
    t3.initTime();

    t2.displayTime();
    t3.displayTime();

    Time t4;
    Time t5;
    Time t6;
    Time t7;

    return 0;
}