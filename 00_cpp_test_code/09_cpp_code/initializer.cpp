#include <iostream>
#include <initializer_list>
#include <cstddef>

class Number {
private:
    std::size_t m_size;
    int* m_arr;

public:
    Number(std::initializer_list<int> list)
        : m_size{list.size()},
          m_arr{new int[m_size]}
    {
        std::size_t index = 0;

        for (int value : list) {
            m_arr[index] = value;

            ++index;
        }
    }   

    void print() const {
        for (std::size_t i = 0; i < m_size; ++i) {
            std::cout << m_arr[i] << ' ';
        }

        std::cout << '\n';
    }

    ~Number() {
        delete[] m_arr;
    }

    // 얕은 복사 방지를 위해 일단 복사 금지
    Number(const Number&) = delete;

    Number& operator=(const Number&) = delete;
};

int main() {
    Number a{10, 20, 30, 40, 50};

    a.print();

    return 0;
}