#include <iostream>

class Student {
private:
    int age;

public:
    // 일반 생성자
    Student(int age) : age{age} {
        std::cout << "일반 생성자\n";
    }

    // 복사 생성자
    Student(const Student& other)
        : age{other.age}
    {
        std::cout << "복사 생성자\n";
    }

    // 복사 대입 연산자
    Student& operator=(const Student& other) {
        std::cout << "복사 대입 연산자\n";

        this->age = other.age;

        return *this;
    }
};

int main() {
    Student a{20};

    Student b = a;

    Student c{30};

    c = a;

    return 0;
}