#include <iostream>
using namespace std;

class Time
{
    int hr;
    int min;

public:
    // constructor
    Time()
    {
        printf("Inside constructor - \n");
        hr = 10;
        min = 10;
    }
    void initTime()
    {
        printf("Inside init Time - ");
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
    // t1.initTime();
    t1.displayTime();

    Time t2;
    t2.displayTime();

    Time t3;
    Time t4;
    Time t5;
    Time t6;
    return 0;
}