#include <iostream>
using namespace std;
class InvalidDateException
{
    string message;

public:
    InvalidDateException()
    {
        message = "Invalid Date";
    }

    InvalidDateException(string message)
    {
        this->message = message;
    }

    void printStackTrace()
    {
        cout << "Exception : IvalidDateException" << endl;
        cout << "Message : " << message << endl;
    }
};
class Date
{
    int day;
    int month;
    int year;

public:
    Date()
    {
        day = 0;
        month = 0;
        year = 0;
    }

    void setDay(int day)
    {
        if (day < 1 || day > 31)
            throw InvalidDateException("Date should be between 1 to 31");
        this->day = day;
    }
    void setMonth(int month)
    {
        if (month < 1 || month > 12)
            throw InvalidDateException("Month should be between 1 to 12");
        this->month = month;
    }
    void setYear(int year)
    {
        if (year < 1900 || year > 2100)
            throw InvalidDateException();
        this->year = year;
    }
    void displayDate()
    {
        cout << day << "/" << month << "/" << year << endl;
    }
};

int main()
{
    Date d1;
    try
    {
        d1.setDay(5);
        d1.setMonth(5);
        d1.setYear(1950);
        d1.displayDate();
    }
    catch (InvalidDateException e)
    {
        e.printStackTrace();
    }

    cout << "Program Finished" << endl;
    return 0;
}

int main1()
{
    Date d1;
    try
    {
        d1.setDay(15);
        d1.setMonth(5);
        d1.setYear(1950);
        d1.displayDate();
    }
    catch (int e)
    {
        cout << "Date should be between 0 and 31" << endl;
    }
    catch (double e)
    {
        cout << "Month should be between 1 and 12" << endl;
    }
    catch (char e)
    {
        cout << "Year should be between 1900 and 2100" << endl;
    }
    catch (...) // Generic Catch Block
    {
        cout << "Invalid Date..." << endl;
    }
    cout << "Program Finished" << endl;
    return 0;
}