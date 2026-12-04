#include <iostream>

using namespace std;

class Engine {
public:
    Engine () {
        cout << "Engine 생성자 호출" << endl;
    }

    ~Engine () {
        cout << "Engine 소멸자 호출" << endl;
    }

    void start() {
        cout << "엔진 작동\n";
    }
};

class Car {
private:
    Engine engine;

public:
    Car () {
        cout << "Car 생성자 호출" << endl;
    }
    ~Car () {
        cout << "Car 소멸자 호출" << endl;
    }

    void drive() {
        engine.start();
        cout << "자동차 출발\n";
    }
};

int main() {
    Car car;

    car.drive();

    return 0;
}