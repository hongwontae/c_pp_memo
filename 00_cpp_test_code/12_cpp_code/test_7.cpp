#include <iostream>

class Base
{
public:
    virtual void speak()
    {
        std::cout << "Base\n";
    }
};

class Derived : public Base
{
public:
    void speak() override
    {
        std::cout << "Derived\n";
    }

    void run()
    {
        std::cout << "Run\n";
    }
};

int main(void)
{

    Derived d;

    Base *ptr = &d;
    Base &ref = d;

    ptr->speak();
    ref.speak();

    Base bb = d;
    bb.speak();

    return 0;
}