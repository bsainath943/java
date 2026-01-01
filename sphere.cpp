#include <iostream>
using namespace std;
class sphere
{
    float radius, surface_area, volume;

public:
    void read()

    {
        cin >> radius;
    }
    void calculate()
    {
        surface_area = 4 * 3.14 * radius * radius;
        volume = 4.0 / 3.0 * 3.14 * radius * radius * radius;
    }

    void display()
    {
        cout << "surface area=" << surface_area << endl;
        cout << "volume=" << volume << endl;
    }
};
int main()
{
    sphere s[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "enter radius of sphere" << i + 1 << " :";
        s[i].read();
        s[i].calculate();
        s[i].display();
        cout << endl;
    }
    return 0;
}
