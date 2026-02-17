#include <iostream>
using namespace std;

class BankAccount
{
private:
    const int accno;
    string name;
    double balance;
    static int generate_accno;

public:
    BankAccount() : accno(++generate_accno)
    {
        name = "";
        balance = 0.0;
    }

    BankAccount(string name, double balance) : accno(++generate_accno)
    {
        this->name = name;
        this->balance = balance;
    }

    void acceptAccountDetails()
    {
        cout << "Enter the name - ";
        cin >> name;
        cout << "Enter the initial balance - ";
        cin >> balance;
    }

    void displayAccountDetails()
    {
        cout << "Accno = " << accno << endl;
        cout << "Name = " << name << endl;
        cout << "Balance = " << balance << endl;
    }

    static int getGenerateAccno()
    {
        return generate_accno;
    }
};
int BankAccount::generate_accno = 1000;

int main()
{
    BankAccount b1;
    b1.acceptAccountDetails();
    b1.displayAccountDetails();

    BankAccount b2("Mukesh", 20000);
    b2.displayAccountDetails();

    BankAccount b3("Ramesh", 30000);
    b3.displayAccountDetails();

    BankAccount b4;
    BankAccount b5;
    BankAccount b6;

    cout << "Last generated accno = " << BankAccount::getGenerateAccno() << endl;
    return 0;
}
