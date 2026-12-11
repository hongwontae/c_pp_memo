#include <iostream>
using namespace std;

class Base {
public:
    virtual void print() {
        cout << "Base::print()" << endl;
    }
};

class Derived : public Base {
public:
    void print(int a) {
        cout << "Derived::print(int)" << endl;
    }
};

int main() {
    Derived d;
    Base* ptr = &d;

    d.print(10);    // ①
    //d.print();      // ②
    ptr->print();   // ③
    //ptr->print(10); // ④
}