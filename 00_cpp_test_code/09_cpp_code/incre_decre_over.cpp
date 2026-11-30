#include <iostream>

#include <iostream>

class Number {
private:
    int value;

public:
    Number(int value) : value(value) {}

    // 전위 증가
    Number& operator++() {
        ++value;
        return *this;
    }

    // 후위 증가
    Number operator++(int) {
        Number temp = *this;
        ++(*this);
        return temp;
    }

    // 전위 감소
    Number& operator--() {
        --value;
        return *this;
    }

    // 후위 감소
    Number operator--(int) {
        Number temp = *this;
        --(*this);
        return temp;
    }

    int getValue() const {
        return value;
    }
};

int main()
{
    Number a{10};

    Number b = ++a;

    std::cout << a.getValue() << '\n';
    std::cout << b.getValue() << '\n';
}