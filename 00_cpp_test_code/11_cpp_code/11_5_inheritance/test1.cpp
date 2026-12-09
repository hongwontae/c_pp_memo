#include <iostream>

class Base {
public:
    void print() {
        std::cout << "Base print\n";
    }
};

class Derived : public Base {
public:
    void print(int a) {
        std::cout << a << '\n';
    }
};

int main() {
    Derived d;

    d.print(10);  // 정상
    // d.print();    // 컴파일 오류

    return 0;
}