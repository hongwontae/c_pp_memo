#include <iostream>

class Person {
public:
    int age = 20;

    void introduce() {
        std::cout << "저는 사람입니다.\n";
    }
};

class Student : public Person {
public:
    int studentId = 100;

    void study() {
        std::cout << "공부합니다.\n";
    }
};

int main() {
    Student stu;

    std::cout << stu.age << '\n';
    std::cout << stu.studentId << '\n';

    stu.introduce();
    stu.study();

    return 0;
}