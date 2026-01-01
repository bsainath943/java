#include <iostream>
using namespace std;

class Student
{
    string usn, name;
    int m1, m2, m3;
    float avg;

public:
    void read();
    void calculate();
    void display();
};

void Student ::read()
{
    cout << "\nEnter USN: ";
    cin >> usn;
    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter marks in 3 tests: ";
    cin >> m1 >> m2 >> m3;
}

void Student ::calculate()
{
    if (m1 <= m2 && m1 <= m3)
        avg = (m2 + m3) / 2.0;
    else if (m2 <= m1 && m2 <= m3)
        avg = (m1 + m3) / 2.0;
    else
        avg = (m1 + m2) / 2.0;
}

void Student ::display()
{
    cout << "\nUSN: " << usn;
    cout << "\nName: " << name;
    cout << "\nAverage of best two marks: " << avg << endl;
}

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter details of student" << i + 1 << ":";
        s[i].read();
        s[i].calculate();
    }
    cout << "\n---Student Details---\n";
    for (int i = 0; i < n; i++)
        s[i].display();
    return 0;
}
