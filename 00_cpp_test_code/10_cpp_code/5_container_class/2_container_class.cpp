#include <iostream>

class IntContainer {
private:
    int* arr;
    int capacity;
    int count;

public:
    IntContainer(int size)
        : arr{ new int[size]{} },
          capacity{ size },
          count{ 0 } {
    }

    ~IntContainer() {
        delete[] arr;
    }

    IntContainer(const IntContainer&) = delete;
    IntContainer& operator=(const IntContainer&) = delete;

    void add(int value) {
        if (count < capacity) {
            arr[count] = value;
            ++count;
        }
    }

    int getSize() const {
        return count;
    }

    int getCapacity() const {
        return capacity;
    }

    void print() const {
        for (int i = 0; i < count; ++i) {
            std::cout << arr[i] << ' ';
        }
    }
};

int main() {
    IntContainer container{ 10 };

    container.add(100);
    container.add(200);
    container.add(300);

    container.print();

    return 0;
}