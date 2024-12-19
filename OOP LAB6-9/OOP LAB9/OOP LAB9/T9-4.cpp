#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Character 
{
public:
    string name;
    int health;
    int position;

    Character(string n, int h, int pos) : name(n), health(h), position(pos) {}

    virtual ~Character() {}

    int getHealth() const {
        return health;
    }

    void reduceHealth(int damage) {
        health -= damage;
        if (health < 0) health = 0;
    }

    void heal(int amount) {
        health += amount;
    }

    int getPosition() const {
        return position;
    }

    virtual bool isWarrior() const = 0;
    virtual void display() const = 0;
};
class Warrior : public Character 
{
public:
    int attackPower;
    int attackRange;
    Warrior(string n, int h, int pos)
        : Character(n, h, pos), attackPower(rand() % 20 + 10), attackRange(rand() % 5 + 1) {}

    void attack(vector<shared_ptr<Character>>& characters) {
        for (auto& target : characters) {
            if (target.get() == this) continue;
            if (abs(target->getPosition() - position) <= attackRange && target->getHealth() > 0) {
                if (!target->isWarrior() || target->getHealth() < attackPower) {
                    cout << name << " attacks " << target->name << " for " << attackPower << " damage.\n";
                    target->reduceHealth(attackPower);
                    break;
                }
            }
        }
    }

    bool isWarrior() const override {
        return true;
    }

    void display() const override {
        cout << "Warrior " << name << " - Health: " << health << ", Position: " << position
            << ", Attack Power: " << attackPower << ", Attack Range: " << attackRange << endl;
    }
};
class Mage : public Character {
private:
    int healingPower;

public:
    Mage(string n, int h, int pos)
        : Character(n, h, pos), healingPower(rand() % 15 + 5) {}

    void healFriends(vector<shared_ptr<Character>>& characters) {
        for (auto& target : characters) {
            if (target.get() != this && target->isWarrior() && target->getHealth() > 0) {
                cout << name << " heals " << target->name << " for " << healingPower << " health.\n";
                target->heal(healingPower);
                break;
            }
        }
    }

    bool isWarrior() const override {
        return false;
    }

    void display() const override {
        cout << "Mage " << name << " - Health: " << health << ", Position: " << position
            << ", Healing Power: " << healingPower << endl;
    }
};
class FightSession {
private:
    vector<shared_ptr<Character>> characters;

    void removeDeadCharacters() {
        characters.erase(
            remove_if(characters.begin(), characters.end(),
                [](const shared_ptr<Character>& c) { return c->getHealth() <= 0; }),
            characters.end());
    }

public:
    FightSession() {
        srand(time(0));
    }

    void addCharacter(shared_ptr<Character> character) {
        characters.push_back(character);
    }

    void fight() {
        for (auto& character : characters) {
            if (character->isWarrior()) {
                dynamic_cast<Warrior*>(character.get())->attack(characters);
            }
            else {
                dynamic_cast<Mage*>(character.get())->healFriends(characters);
            }
        }
        removeDeadCharacters();
    }
    void displayCharacters() const {
        cout << "\nCurrent Characters:\n";
        for (const auto& character : characters) {
            character->display();
        }
        cout << endl;
    }
};