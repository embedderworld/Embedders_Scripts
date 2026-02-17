#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main()
{
    stack<double> s1;
    s1.push(11.22);
    s1.push(12.33);
    s1.push(13.44);

    cout << "Top of stack - " << s1.top() << endl;
    s1.pop();
    cout << "After pop, Top of stack - " << s1.top() << endl;
    return 0;
}

int main1()
{

    vector<int> v1; // dynamic array
    v1.push_back(10);
    v1.push_back(20);
    v1.push_back(30);
    v1.push_back(40);
    v1.push_back(50);
    v1.push_back(60);
    v1.push_back(70);

    cout << "Size of vector = " << v1.size() << endl;

    for (int i = 0; i < v1.size(); i++)
    {
        // cout << "Element = " << v1.at(i) << endl;
        cout << "Element = " << v1[i] << endl; // overloading of [] operator
    }
    return 0;
}