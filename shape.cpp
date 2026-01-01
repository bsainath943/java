#include <iostream>
using namespace std;
class shape
{
public:
    virtual void display()
    {
        cout << "this is shape" << endl;
    }
};
class polygon : public shape
{
public:
    void display()
    {
        cout << "this is polygon" << endl;
    }
};
class rectangle : public polygon
{
public:
    void display()
    {
        cout << "this is rectangle" << endl;
    }
};
class triangle : public polygon
{
    void display()
    {
        cout << "this is triangle" << endl;
    }
};
class square : public triangle
{
    void display()
    {
        cout << "this is square" << endl;
    }
};
int main()
{
    shape *ptr;
    polygon p;
    rectangle r;
    triangle t;
    square q;
    ptr = &p;
    ptr->display();
    ptr = &r;
    ptr->display();
    ptr = &t;
    ptr->display();
    ptr = &q;
    ptr->display();
    return 0;
}
