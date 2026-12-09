#include <iostream>

class Base {
protected:
    int value = 10;
};

class Derived : public Base {
private:
    int value = 20;

public:
    void print() {
        std::cout << value << '\n';        // 20
        std::cout << this->value << '\n';  // 20
        std::cout << Base::value << '\n';  // 10
    }
};

int main() {
    Derived d;
    d.print();  // 10

    return 0;
}