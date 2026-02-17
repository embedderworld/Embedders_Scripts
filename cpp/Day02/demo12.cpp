#include <iostream>
using namespace std;

int main4()
{
    const int n1 = 10;
    const int *const ptr = &n1;
    int n2 = 20;
    // ptr = &n2; // NOT OK
    // *ptr = 20; // NOT OK
    // n1 = 20;// NOT OK
    return 0;
}

int main3()
{
    int n1 = 10;
    const int *ptr = &n1;
    n1 = 20; // OK
    // *ptr = 30; // NOT OK
    return 0;
}

int main2()
{
    const int n1 = 10;
    // const int *ptr = &n1;
    int const *ptr = &n1;
    // n1 = 20;   // NOT OK
    // *ptr = 20; // NOT OK
    int n2 = 20;
    ptr = &n2; // OK
    return 0;
}

int main1()
{
    const int n1 = 10;
    // n1 = 20; // NOT OK
    int n2 = 20;
    int *const ptr = &n2;
    int n3 = 30;
    // ptr = &n3; NOT OK
    return 0;
}