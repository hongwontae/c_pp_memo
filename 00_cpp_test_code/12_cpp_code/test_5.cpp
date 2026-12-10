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

    ptr->speak(); // 정상
    //ptr->run();   // 컴파일 오류

    return 0;
}