#include <iostream>

class BaseA {
protected:
    int a = 10;

public:
    void printA() {
        std::cout << a << '\n';
    }
};

class BaseB {
protected:
    int b = 20;

public:
    void printB() {
        std::cout << b << '\n';
    }
};

class Derived : public BaseA, public BaseB {
public:
    void printSum() {
        std::cout << a + b << '\n';
    }
};

int main() {
    Derived d;

    d.printA();
    d.printB();
    d.printSum();

    return 0;
}