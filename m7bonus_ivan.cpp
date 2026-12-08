// Ivan
// M7BONUS

#include <iostream>
#include <string>
using namespace std;

class Hero {
private:
    string name;
    int hp;
    int maxHp;

public:
    Hero(string n, int maxHealth) {
        name = n;

        if (name.empty()) {
            name = "Nobody";
        }

        maxHp = maxHealth;

        if (maxHp < 1) {
            maxHp = 1;
        }

        hp = maxHp;
    }

    string getName() const {
        return name;
    }

    int getHp() const {
        return hp;
    }

    int getMaxHp() const {
        return maxHp;
    }

    void takeDamage(int amount) {
        if (amount <= 0) {
            return;
        }

        if (amount > hp) {
            hp = 0;
        }
        else {
            hp -= amount;
        }
    }

    void heal(int amount) {
        if (amount <= 0) {
            return;
        }

        if (amount > maxHp - hp) {
            hp = maxHp;
        }
        else {
            hp += amount;
        }
    }
};

int main() {
    Hero ayla("Ayla", 40);
    Hero bram("Bram", 55);

    ayla.takeDamage(100);
    cout << ayla.getName() << " after damage: "
         << ayla.getHp() << "/" << ayla.getMaxHp() << endl;

    ayla.heal(500);
    cout << ayla.getName() << " after healing: "
         << ayla.getHp() << "/" << ayla.getMaxHp() << endl;

    bram.takeDamage(10);
    cout << bram.getName() << " after damage: "
         << bram.getHp() << "/" << bram.getMaxHp() << endl;

    return 0;
}