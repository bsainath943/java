
#include <iostream>
using namespace std;
int add(int a, int b)
{
    return a + b;
}
double add(double x, double y)
{
    return x + y;
}
int main()
{
    int a = 10, b = 29;
    double x = 12.5, y = 10.3;
    cout << "sum of integers:" << add(a, b) << endl;
    cout << "sum of double:" << add(x, y) << endl;
    return 0;
}