#include <iostream>

class Base {
public:
    void speak() {
        std::cout << "Base\n";
    }
};

class Derived : public Base {
public:
    void speak() {
        std::cout << "Derived\n";
    }
};

int main() {
    Derived d;

    Base* ptr = &d;

    ptr->speak();

    return 0;
}