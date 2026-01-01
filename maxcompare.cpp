#include <iostream>
using namespace std;

// Function to find maximum of two integers
void max(int a, int b)
{
    if (a > b)
        cout << "Larger integer value: " << a << endl;
    else
        cout << "Larger integer value: " << b << endl;
}

// Function to find maximum of two double values
void max(double a, double b)
{
    if (a > b)
        cout << "Larger double value: " << a << endl;
    else
        cout << "Larger double value: " << b << endl;
}

int main()
{
    int x = 10, y = 20;
    double p = 5.5, q = 3.2;

    // Calling integer version
    max(x, y);

    // Calling double version
    max(p, q);

    return 0;
}
