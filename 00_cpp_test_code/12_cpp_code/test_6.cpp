#include <iostream>

class Animal {
public:
    virtual void speak() {
        std::cout << "동물 소리\n";
    }
};

class Dog : public Animal {
public:
    void speak() override {
        std::cout << "멍멍\n";
    }
};

class Cat : public Animal {
public:
    void speak() override {
        std::cout << "야옹\n";
    }
};

class Cow : public Animal {
public:
    void speak() override {
        std::cout << "음메\n";
    }
};

int main() {
    Dog dog;
    Cat cat;
    Cow cow;

    Animal* animals[3] = {
        &dog, &cat, &cow
    };

    for (int i = 0; i < 3; i++) {
        animals[i]->speak();
    }

    return 0;
}