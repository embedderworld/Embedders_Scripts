#include <iostream>
using namespace std;
class Date
{
private:
    int day;
    int month;
    int year;

public:
    // Constructor
    Date() : Date(1, 1, 2000) {}
    Date(int day, int month, int year)
    {
        this->day = day;
        this->month = month;
        this->year = year;
    }

    // Mutators /// Setters
    // The function that is responsible to change value of single data member
    // of the class is called as mutator
    void setMonth(int m)
    {
        // if(month>0 && month<=12)
        month = m;
    }

    void setDay(int day)
    {
        this->day = day;
    }

    // TO-DO
    // write a mutator for year

    // Inspectors // Getters
    // Function that returns the value of single data member of the class
    // are called as inspectors
    int getMonth()
    {
        return month;
    }

    int getDay()
    {
        return day;
    }

    // TO-DO
    // write a inspector  for year

    // Faciliators
    void displayDate()
    {
        cout << "Date - " << day << "/" << month << "/" << year << endl;
    }
};
int main()
{
    Date d1;
    Date d2(2, 2, 2001);

    d1.displayDate();
    d2.displayDate();

    // d1.month = 5;
    d1.setMonth(5);
    // d2.day = 3;
    d2.setDay(3);

    // cout << "Month of d1 after change - " << d1.month << endl;
    cout << "Month of d1 after change - " << d1.getMonth() << endl;

    // cout << "Day of d2 after change - " << d2.day << endl;
    cout << "Day of d2 after change - " << d2.getDay() << endl;
    return 0;
}