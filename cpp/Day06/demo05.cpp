#include <iostream>
using namespace std;
void division(int n, int d)
{
    if (d == 0)  // Error Checking
        throw 1; // generate an exception

    cout << "Division = " << n / d << endl;
}
int main()
{
    try
    {
        division(10, 0);
    }
    catch (int e)
    {
        cout << "Division with denominator 0 is not possible" << endl;
    }
    cout << "Program Finished Successfullly " << endl;

    return 0;
}