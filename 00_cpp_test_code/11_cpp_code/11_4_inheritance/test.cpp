#include <iostream>

class Base {
public:
    void print() {
        std::cout << "Base print\n";
    }
};

class Derived : public Base {
public:
    void print() {
        std::cout << "Derived print\n";
    }
};

int main() {
    Base b;
    Derived d;

    b.print();
    d.print();
    d.Base::print();

    return 0;
}