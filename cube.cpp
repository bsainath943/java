
#include <iostream>
using namespace std;
class cube
{
public:
    int s;
    void read()
    {
        cout << "enter thecube:";
        cin >> s;
    }
    void display()
    {
        int a, v;
        a = 6 * s * s;
        v = s * s * s;
        cout << "area:" << a << endl;
        cout << "volume:" << v << endl;
    }
};
int main()
{
    cube c;
    c.read();
    c.display();
    return 0;
}