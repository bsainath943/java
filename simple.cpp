#include <iostream>
using namespace std;

class Test
{
    int a;

public:
    Test()
    {
        a = 5;
    }
    void operator++()
    {
        a++;
    }
    void display()
    {
        cout << "Value = " << a;
    }
};

int main()
{
    Test t;
    ++t;
    t.display();
    return 0;
}