#include <iostream>

class Monster {
private:
    int hp{ 100 };

public:
    Monster() {
        std::cout << "Monster 생성\n";
    }

    ~Monster() {
        std::cout << "Monster 소멸\n";
    }

    void takeDamage(int damage) {
        hp -= damage;
    }

    int getHp() const {
        return hp;
    }
};

class Player {
public:
    Player() {
        std::cout << "Player 생성\n";
    }

    ~Player() {
        std::cout << "Player 소멸\n";
    }

    void attack(Monster& monster) {
        monster.takeDamage(20);
    }
};

int main() {
    Monster m1;
    Monster m2;

    Player player;

    player.attack(m1);
    player.attack(m1);
    player.attack(m2);

    std::cout << m1.getHp() << '\n';
    std::cout << m2.getHp() << '\n';

    return 0;
}