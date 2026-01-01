#include <iostream>
using namespace std;
void swap(int a, int b);
int main()
{

    int a = 2, b = 4;
    cout << "before swap:" << a << "" << b << endl;

    swap(a, b);
    // cout << "after:" << a << "" << b << endl;
    return 0;
}
void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    cout << "inside swap function:" << a << "" << b << endl;
}
