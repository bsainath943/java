#include <iostream>
#include <string>
using namespace std;

class Employee
{
    int empno;
    string name;
    float basic, da, it, net;

public:
    void read()
    {
        cout << "\nEnter employee number: ";
        cin >> empno;
        cout << "Enter employee name: ";
        cin >> name;
        cout << "Enter basic salary: ";
        cin >> basic;
    }

    void calculate()
    {
        da = 0.52 * basic;
        it = 0.30 * (basic + da);
        net = basic + da - it;
    }

    void display()
    {
        cout << "\nEmployee Number: " << empno;
        cout << "\nEmployee Name: " << name;
        cout << "\nBasic Salary: " << basic;
        cout << "\nDA: " << da;
        cout << "\nIT: " << it;
        cout << "\nNet Salary: " << net << endl;
    }
};

int main()
{
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    Employee e[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of employee " << i + 1 << ":\n";
        e[i].read();
        e[i].calculate();
    }

    cout << "\n---- Employee Details ----\n";
    for (int i = 0; i < n; i++)
        e[i].display();

    return 0;
}
