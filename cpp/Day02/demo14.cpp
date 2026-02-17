#include <iostream>
using namespace std;

class BankAccount
{
private:
    const int accno;
    string name;
    double balance;

public:
    BankAccount(int accno) : accno(accno)
    {
        name = "";
        balance = 0.0;
    }
    BankAccount(int accno, string name, double balance) : accno(accno)
    {
        this->name = name;
        this->balance = balance;
    }

    void acceptDetails()
    {
        cout << "Enter the name - ";
        cin >> name;
        cout << "Enter initial balance - ";
        cin >> balance;
    }

    void displayAccountDeatils() const
    {
        cout << "Accno - " << accno << endl;
        cout << "Name - " << name << endl;
        cout << "Balance - " << balance << endl;
    }
};

int main()
{
    BankAccount a1(1001, "Anil", 10000);
    a1.displayAccountDeatils();

    BankAccount a2(1002);
    a2.acceptDetails();
    a2.displayAccountDeatils();
}