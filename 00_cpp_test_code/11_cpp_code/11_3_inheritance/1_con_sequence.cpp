#include <iostream>

class Base {
public:
    Base() {
        std::cout << "Base 생성자\n";
    }

    ~Base() {
        std::cout << "Base 소멸자\n";
    }
};

class Derived : public Base {
public:
    Derived() {
        std::cout << "Derived 생성자\n";
    }

    ~Derived() {
        std::cout << "Derived 소멸자\n";
    }
};

int main() {
    Derived d;

    return 0;
}