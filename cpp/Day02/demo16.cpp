#include <iostream>
using namespace std;

void f1(int *ptr)
{
    *ptr = 20;
}

void f2(int &ref)
{
    ref = 30;
}

int main()
{
    int n1 = 10;
    f1(&n1);
    f2(n1);
    int *ptr = &n1;
    int &ref = n1;
    int n2 = 20;
    cout << "n1 = " << n1 << endl;
    cout << "ref = " << ref << endl;

    cout << "&n1 = " << &n1 << endl;
    cout << "&ref = " << &ref << endl;

    return 0;
}