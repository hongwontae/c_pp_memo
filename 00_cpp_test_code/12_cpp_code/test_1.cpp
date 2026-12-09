#include <iostream>

class Animal
{
public:
    void speak()
    {
        std::cout << "Animal\n";
    }
};

class Dog : public Animal
{
public:
    void speak()
    {
        std::cout << "Dog\n";
    }
};

class Cat : public Animal
{
public:
    void speak()
    {
        std::cout << "Cat\n";
    }
};

int main()
{
    Dog dog;
    Cat cat;

    Animal *arr[2] = {&dog, &cat};

    arr[0]->speak();
    arr[1]->speak();
}