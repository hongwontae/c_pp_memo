#include <iostream>

class Number {
private:
    int* ptr;

public:
    Number(int value)
        : ptr{new int{value}}
    {}

    Number(const Number& other)
    : ptr{new int{*other.ptr}}
    {}

    ~Number() {
        delete ptr;
    }

    int getValue() const {
        return *ptr;
    }

    int* get_address () {
        return ptr;
    };

    void setValue(int value) {
        *ptr = value;
    }
};

int main (void) {

    Number a {10};
    Number b = a;

    std :: cout << a.get_address() << std :: endl;
    std :: cout << b.get_address() << std :: endl;

    return 0;
}