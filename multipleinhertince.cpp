#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;
};

class Employee : public Person
{
public:
    int empid;
    float salary;
};

class Manager : public Employee
{
public:
    string dept, desig;
    void read()
    {
        cout << "\nEnter Details: ";
        cout << "\nEnter Name: ";
        cin >> name;
        cout << "\nEnter Age: ";
        cin >> age;
        cout << "\nEnter Employee ID: ";
        cin >> empid;
        cout << "\nEnter Salary: ";
        cin >> salary;
        cout << "\nEnter Department: ";
        cin >> dept;
        cout << "\nEnter Designation: ";
        cin >> desig;
    }

    void display()
    {
        cout << "\nDetails: ";
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nEmployee ID: " << empid;
        cout << "\nSalary: " << salary;
        cout << "\nDepartment: " << dept;
        cout << "\nDesignation: " << desig;
    }
};

int main()
{
    Manager m;
    m.read();
    m.display();
    return 0;
}