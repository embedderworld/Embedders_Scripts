#include <iostream>
using namespace std;

int main()
{
    // int arr[5];
    int *ptr = new int[5];
    ptr[0] = 10;
    delete[] ptr;
    ptr = NULL;
    return 0;
}

int main1()
{
    int *ptr = new int;
    *ptr = 10;
    cout << "Value at *ptr = " << *ptr << endl;
    // deallocate the memory
    delete ptr;
    ptr = NULL;
    return 0;
}