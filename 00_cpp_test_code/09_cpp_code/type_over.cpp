#include <iostream>
#include <string>

class Test {
private :
    int m_value;

public :
    Test (int value)
        : m_value{value} 
    {}

    int getValue () {
        return m_value;
    } 
    void setValue (int value) {
        m_value = value;
    }

};

class Student {
private:
    std::string name;
    int age;

public:
    Student(std::string name, int age)
        : name{name}, age{age} {}

    operator int() const {
        return age;
    }

    operator std::string() const {
        return name;
    }

    operator bool() const {
        return age >= 19;
    }

    operator Test () {
        std :: cout << this->age << std :: endl;
        std :: cout << " ?? " << std :: endl;
        return Test(this->age);
    }
};

int main() {
    Student stu{"hong", 20};

    int a = stu;
    std::string b = stu;
    bool c = stu;

    Student stu_2 {"Hong", 30};

    Test d = (Test)stu_2;

    std :: cout << d.getValue() << std :: endl;

    std::cout << a << '\n';
    std::cout << b << '\n';
    std::cout << c << '\n';

    return 0;
}