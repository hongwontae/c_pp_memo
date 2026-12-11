#include <iostream>
using namespace std;

class Base {
public:
    virtual void print() {
        cout << "Base" << endl;
    }
};

class Derived : public Base {
public:
    void print() override {
        cout << "Derived" << endl;
    }
};

int main() {
    Derived d;

    Base* ptr = &d;
    Base& ref = d;

    d.print();
    ptr->print();
    ref.print();

    return 0;
}