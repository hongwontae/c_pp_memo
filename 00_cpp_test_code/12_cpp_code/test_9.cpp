#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base 생성자" << endl;
    }

    ~Base() {
        cout << "Base 소멸자" << endl;
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived 생성자" << endl;
    }

    ~Derived() {
        cout << "Derived 소멸자" << endl;
    }
};

int main() {
    Derived d;
    return 0;
}

// int main() {
//     Base* ptr = new Derived;

//     delete ptr;

//     return 0;
// }