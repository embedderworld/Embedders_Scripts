#include <iostream>
using namespace std;

// template functions

template <typename T>
void myswap(T *n1, T *n2)
{
    T temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}

// void myswap(double *n1, double *n2)
// {
//     double temp = *n1;
//     *n1 = *n2;
//     *n2 = temp;
// }

int main()
{
    // int n1 = 10;
    // int n2 = 20;
    // double n1 = 10.11;
    // double n2 = 20.22;
    char n1 = 'A';
    char n2 = 'B';
    cout << "Before swap - >" << endl;
    cout << "n1 = " << n1 << ", n2 = " << n2 << endl;

    myswap(&n1, &n2);

    cout << "After swap - >" << endl;
    cout << "n1 = " << n1 << ", n2 = " << n2 << endl;
    return 0;
}