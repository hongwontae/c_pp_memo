#include <iostream>

using namespace std;

class Base
{
public:
    void print() {
        cout << "None parameter" << endl;
    }
    void print(int a) {
        cout << a << endl;
    }
    void print(double a) {
        cout << a << endl;
    }
protected :
    int m_i = 10;
};

class Derived : public Base
{
public:
    using Base::print;
    using Base::m_i;
    
    void print(int a, int b) {
        cout << a << b << endl;
    }
};

int main(void)
{

    Derived d;
    d.m_i = 20; // 가능    

    d.print();       // Base::print()
    d.print(10);     // Base::print(int)
    d.print(3.14);   // Base::print(double)
    d.print(10, 20); // Derived::print(int, int)

    return 0;
}