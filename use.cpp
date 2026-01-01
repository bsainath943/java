#include <iostream>
using namespace std;

class COMPLEX
{
    float real;
    float imag;

public:
    COMPLEX();
    COMPLEX(float r, float i);
    void display();
    COMPLEX ADD(int a);
    COMPLEX ADD(COMPLEX s2);
};

// Default constructor
COMPLEX::COMPLEX()
{
    real = 0;
    imag = 0;
}

// Parameterized constructor
COMPLEX::COMPLEX(float r, float i)
{
    real = r;
    imag = i;
}
// Display function
void COMPLEX::display()
{
    cout << real << " + " << imag << "i" << endl;
}
COMPLEX COMPLEX::ADD(int a)
{
    COMPLEX temp;
    temp.real = a + real;
    temp.imag = imag;
    return temp;
}
COMPLEX COMPLEX::ADD(COMPLEX s2)
{
    COMPLEX temp;
    temp.real = real + s2.real;
    temp.imag = imag + s2.imag;
    return temp;
}
int main()
{
    COMPLEX c1(3, 4), c2(5, 6), result;
    cout << "First complex number: ";
    c1.display();
    cout << "Second complex number: ";
    c2.display();
    result = c1.ADD(5);
    cout << "\nResult of ADD(int, COMPLEX): ";
    result.display();
    result = c1.ADD(c2);
    cout << "Result of ADD(COMPLEX, COMPLEX): ";
    result.display();
    return 0;
}