#include <iostream>
using namespace std;
// Base class
class Vehicle
{
public:
    virtual void display()
    {
        cout << "I am a vehicle" << endl;
    }
};

// Derived class from Vehicle
class FourWheeler : public Vehicle
{
public:
    void display()
    {
        cout << "I have four wheels" << endl;
    }
};

// Derived class from FourWheeler
class Car : public FourWheeler
{
public:
    void display()
    {
        cout << "I am a car" << endl;
    }
};

int main()
{
    Car c;       // Object of Car class
    c.display(); // Calls overridden function

    return 0;
}
