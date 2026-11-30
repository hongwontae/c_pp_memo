#include <iostream>

class Number {
private:
    int arr[3] = {10, 20, 30};

public:
    int& operator[](int index) {
        return this->arr[index];
    }
};

int main() {
    Number a;

    std::cout << a[0] << '\n';
    std::cout << a[1] << '\n';
    std::cout << a[2] << '\n';
}