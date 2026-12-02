#include <iostream>

class Number {
private:
    int value;

public:
    Number(int value) : value{value} {}

    Number& operator=(const Number& other) {
        std::cout << "복사 대입 연산자 호출\n";

        this->value = other.value;

        return *this;
    }

    int getValue() const {
        return value;
    }
};

int main() {
    Number a{10};
    Number b{20};

    a = b;

    std::cout << a.getValue() << '\n';
    std::cout << b.getValue() << '\n';

    return 0;
}