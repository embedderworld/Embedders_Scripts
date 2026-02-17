#include <iostream>
using namespace std;
class Product
{
private:
    int id;
    string title;

protected:
    double price;

public:
    virtual void acceptData()
    {
        cout << "Enter the id - ";
        cin >> id;
        cout << "Enter the title - ";
        cin >> title;
        cout << "Enter the price - ";
        cin >> price;
    }
    double getPrice()
    {
        return price;
    }
};

class Book : public Product
{
    string author;

public:
    void acceptData()
    {
        Product::acceptData();
        cout << "Enter the author - ";
        cin >> author;
        // calculate the discout and store the new price
        double discount = 0.1 * price;
        price = price - discount;
    }
};

class Tape : public Product
{
    string artist;

public:
    void acceptData()
    {
        Product::acceptData();
        cout << "Enter artist - ";
        cin >> artist;
        // TO-DO
    }
};

int menu()
{
    int choice;
    cout << "0. EXIT" << endl;
    cout << "1. Add Book" << endl;
    cout << "2. Add Tape" << endl;
    cout << "3. Generate Bill" << endl;
    cout << "Enter your choice - ";
    cin >> choice;
    return choice;
}

int main()
{
    int choice;
    Product *arr[3];
    int index = 0;
    while ((choice = menu()) != 0)
    {
        switch (choice)
        {
        case 1:
            if (index < 3)
            {
                arr[index] = new Book();
                arr[index]->acceptData();
                index++;
            }
            else
                cout << "Cart is full " << endl;
            break;
        case 2:
            if (index < 3)
            {
                arr[index] = new Tape();
                arr[index]->acceptData();
                index++;
            }
            else
                cout << "Cart is full " << endl;
            break;

        case 3:
            if (index == 3)
            {
                double total = 0.0;
                for (int i = 0; i < 3; i++)
                    total += arr[i]->getPrice();

                cout << "Total Bill after discount = " << total << endl;
                for (int i = 0; i < 3; i++)
                {
                    delete arr[i];
                    arr[i] = NULL;
                }
                index = 0;
            }
            else
                cout << "Add atleast 3 items" << endl;

            break;

        default:
            cout << "Wrong choice ...:(" << endl;
            break;
        }
    }
    return 0;
}

int main2()
{
    Product *ptr = new Book();
    // Product *ptr = new Tape();
    ptr->acceptData();
    return 0;
}

int main1()
{
    // Book b;
    // b.acceptData();
    Tape t;
    t.acceptData();
    return 0;
}