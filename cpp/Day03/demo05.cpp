#include <iostream>
using namespace std;

class Student
{
private:
    int rollno;
    int marks;

public:
    Student()
    {
        rollno = 0;
        marks = 0;
    }

    Student(int rollno, int marks)
    {
        this->rollno = rollno;
        this->marks = marks;
    }
    void display()
    {
        cout << "Rollno - " << rollno << endl;
        cout << "Marks - " << marks << endl;
        cout << "---------------------" << endl;
    }
    void acceptStudent()
    {
        // TO-DO
    }
};

int main()
{
    Student **ptr = new Student *[5];
    ptr[0] = new Student(1, 50);
    ptr[1] = new Student(2, 55);
    ptr[2] = new Student(3, 60);
    ptr[3] = new Student(4, 65);
    ptr[4] = new Student(5, 70);
    for (int i = 0; i < 5; i++)
        ptr[i]->display();

    for (int i = 0; i < 5; i++)
        delete ptr[i];
    delete[] ptr;
    return 0;
}

int main3()
{
    Student *arr[5];
    arr[0] = new Student(1, 50);
    arr[1] = new Student(2, 55);
    arr[2] = new Student(3, 60);
    arr[3] = new Student(4, 65);
    arr[4] = new Student(5, 70);

    for (int i = 0; i < 5; i++)
        arr[i]->display();

    for (int i = 0; i < 5; i++)
        delete arr[i];
    return 0;
}

int main2()
{
    Student *ptr = new Student[5];
    for (int i = 0; i < 5; i++)
        ptr[i].display();

    delete[] ptr;
    return 0;
}

int main1()
{
    Student arr[5];
    for (int i = 0; i < 5; i++)
        arr[i].display();
    arr[0].acceptStudent();
    arr[1].acceptStudent();
    return 0;
}