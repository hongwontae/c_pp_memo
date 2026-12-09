#include <iostream>

class Base {
protected:
    int x;

public:
    Base(int value) : x{value} {
        std::cout << "Base 생성자\n";
    }
};

class Derived : public Base {
private:
    int y;

public:
    Derived(int a, int b)
        : Base{a}, y{b} {
        std::cout << "Derived 생성자\n";
    }
};

int main() {
    Derived d{10, 20};
}