#include <iostream>

class Base {
public:
    virtual Base* getObject() {
        std::cout << "Base\n";
        return this;
    }
};

class Derived : public Base {
public:
    Derived* getObject() override {
        std::cout << "Derived\n";
        return this;
    }

    void run() {
        std::cout << "Run\n";
    }
};

int main() {
    Derived d;
    Base* ptr = &d;

    Base* a = ptr->getObject();
    Derived* b = d.getObject();

    return 0;
}