
#include <iostream>
using namespace std;

class Complex
{
public:
    float real, imag;

    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    void display()
    {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main()
{
    Complex c1, c2, c3;
    cout << "\nEnter first complex number:";
    cin >> c1.real >> c1.imag;

    cout << "\nEnter second complex number:";
    cin >> c2.real >> c2.imag;

    c3 = c1 + c2;
    cout << "\nSum =";
    c3.display();
    return 0;
}
