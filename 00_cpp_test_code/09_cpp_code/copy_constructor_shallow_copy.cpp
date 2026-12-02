#include <iostream>

class Number {
private:
    int* ptr;

public:
    Number(int value)
        : ptr{new int{value}}
    {}

    ~Number() {
        delete ptr;
    }

    int getValue() const {
        return *ptr;
    }

    void setValue(int value) {
        *ptr = value;
    }
};

int main (void) {

    Number a {10};
    Number b = a;

    return 0;
}