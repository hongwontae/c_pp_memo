#include <iostream>

class Number {
private:
    int value;

public:
    Number(int value) : value(value) {}

    Number operator-() const {
        return Number(-this->value);
    }

    int getValue() const {
        return value;
    }
};

int main() {
    Number a{10};

    Number b = -a;

    std::cout << a.getValue() << '\n';
    std::cout << b.getValue() << '\n';

    return 0;
}