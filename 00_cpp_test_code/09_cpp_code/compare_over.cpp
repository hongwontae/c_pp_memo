#include <iostream>

class Student
{
private:
    int age;

public:
    Student(int age) : age(age) {}

    bool operator==(const Student &other) const
    {
        return this->age == other.age;
    }

    bool operator!=(const Student &other) const
    {
        return this->age != other.age;
    }

    bool operator<(const Student &other) const
    {
        return this->age < other.age;
    }

    bool operator>(const Student &other) const
    {
        return this->age > other.age;
    }
};

int main()
{
    Student a{20};
    Student b{30};
    Student c{20};
    Student d{100};
    Student f{200};

    std::cout << (a == b) << '\n';
    std::cout << (a == c) << '\n';

    std::cout << (a != b) << '\n';

    std :: cout << (d < f) << std::endl;
    std :: cout << (d > f) << std::endl;

    return 0;
}