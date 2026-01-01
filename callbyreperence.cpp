#include<iostream>
using namespace std;
void swap(int &a ,int &b);
int main(){
    int a=10, b=20;
    cout<<"before swap:"<<a<<""<<b<<endl;
    
    swap(a,b);

    cout<<"after swap:"<<a<<""<<b<<endl;
    return 0;

}
void swap(int& a,int& b)
{
    int temp =a;
    a=b;
    b=temp;
    //cout<<"inside the function:"<<a<<""<<b<<endl;

}

