#include <iostream>
#include <string>

class Student {
private:
    std::string name;

public:
    Student(std::string name)
        : name{ name } {
        std::cout << "Student 생성\n";
    }

    ~Student() {
        std::cout << "Student 소멸\n";
    }

    void introduce() const {
        std::cout << "이름: " << name << '\n';
    }
};

class School {
private:
    Student* student;

public:
    School(Student* student)
        : student{ student } {
        std::cout << "School 생성\n";
    }

    ~School() {
        std::cout << "School 소멸\n";
    }

    void showStudent() const {
        student->introduce();
    }
};

int main() {
    Student stu{ "Hong" };

    {
        School school{ &stu };

        school.showStudent();
    }

    std::cout << "School 객체 소멸 이후\n";

    stu.introduce();

    return 0;
}