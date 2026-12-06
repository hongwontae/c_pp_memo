#include <iostream>

class IntContainer {
private:
    int arr[5]{};
    int count{ 0 };

public:
    void add(int value) {
        if (count < 5) {
            arr[count] = value;
            ++count;
        }
    }

    int getSize() const {
        return count;
    }

    void print() const {
        for (int i = 0; i < count; ++i) {
            std::cout << arr[i] << ' ';
        }
    }
};

int main() {
    IntContainer container;

    container.add(10);
    container.add(20);
    container.add(30);

    container.print();

    return 0;
}