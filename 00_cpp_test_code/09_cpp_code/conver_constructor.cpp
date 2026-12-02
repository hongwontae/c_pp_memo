#include <iostream>

class Number {
private:
    int value;

public:
    Number(int value) : value{value} {
        std::cout << "변환 생성자\n";
    }

    Number(const Number& other)
        : value{other.value}
    {
        std::cout << "복사 생성자\n";
    }

    Number& operator=(const Number& other) {
        value = other.value;

        std::cout << "복사 대입 연산자\n";

        return *this;
    }

    ~Number() {
        std::cout << "소멸자\n";
    }
};

void test(const Number& n) {
    std::cout << "test 함수 실행\n";
}

Number create() {
    return 50;
}

int main() {
    Number a = 10;

    Number b = a;

    a = 30;

    test(40);

    Number c = create();

    return 0;
}