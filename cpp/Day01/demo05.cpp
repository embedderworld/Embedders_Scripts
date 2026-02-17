#include <iostream>
class Time
{
private:
    // Data Members
    int hr;
    int min;

public:
    // Member Functions
    void acceptTime()
    {
        printf("Enter hrs - ");
        scanf("%d", &hr);
        printf("Enter mins - ");
        scanf("%d", &min);
    }

    void displayTime()
    {
        printf("Time - %d:%d", hr, min);
    }
};

int main()
{
    Time t1; // Object of the class
    t1.acceptTime();
    t1.displayTime();

    // t1.hr = 10; // NOT OK
    return 0;
}