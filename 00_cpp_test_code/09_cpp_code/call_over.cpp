#include <iostream>

class Calculator {

private :
    int value;

public:
    int operator()(int a, int b) {
        value = a+b;
        return value;
    }

    int operator() (int a) {
        value = value * a;
        return value;
    }
};

int main() {
    Calculator calc;

    std::cout << calc(10, 20) << std :: endl;
    std::cout << calc(2) << std :: endl;

    return 0;
}