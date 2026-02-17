#include <iostream>
struct Time
{
    // Access Specifier
private:
    // Data Members
    int hr;
    int min;

public:
    // code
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
    struct Time t1;
    // acceptTime(&t1);
    // displayTime(&t1);
    t1.acceptTime();
    t1.displayTime();
    // t1.hr = 11; // NOT OK
    // private members are not accessiable outside the structure
    t1.displayTime();
    return 0;
}