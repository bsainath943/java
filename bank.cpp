#include <iostream>
using namespace std;

class Bank
{
    int accno;
    char name[20];
    float balance, interest, finalbal;

public:
    void read()
    {
        cout << "\nEnter account number: ";
        cin >> accno;
        cout << "Enter account holder name: ";
        cin >> name;
        cout << "Enter balance: ";
        cin >> balance;
    }
    void calculate()
    {
        interest = 0.05 * balance;
        finalbal = balance + interest;
    }
    void display()
    {
        cout << "\nAccount Number: " << accno;
        cout << "\nAccount Holder Name: " << name;
        cout << "\nFinal Balance: " << finalbal << endl;
    }
};

int main()
{
    int n;
    cout << "Enter number of account holders: ";
    cin >> n;
    Bank b[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter details of account 1" << i + 1 << ":";
        b[i].read();
        b[i].calculate();
    }

    cout << "\n----Account Details----\n";
    for (int i = 0; i < n; i++)
        b[i].display();
    return 0;
}
