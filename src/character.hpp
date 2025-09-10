#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include <vector>
#include "weapons.hpp"
#include "Skills.hpp"

using namespace std;

class Character {
private:
    string name;
    int hp;
    int money;
    vector<string> inventory;
    int damage;
    int defense;
    vector<Skill> skills;
    Weapon weapon;
    Armor* equippedArmor;

public:
//getter
    Character(string name, int hp, int money, int damage, int defense);
    string getName() const;
    int getHP() const;
    int getMoney() const;
    const vector<string>& getInventory() const;
    int getDamage() const;
    int getDefense() const;
    const vector<Skill>& getSkills() const;
    Weapon getWeapon() const;
    Armor* getEquippedAmor() const;

//setter
    void setName(const string& name);
    void setHP(const int& hp);
    void setMoney(const int& money);
    void setInventory(const vector<string> &inventory);
    void setDamage(const int& damage);
    void setDefense(const int& defense);
    void setSkills(const vector<Skill> &skills);
    void setWeapon(const Weapon& newWeapon);
    void setEquippedArmor(Armor* newArmor);
    void equipHelmet(const Armor& helmet);
    void equipBreastpiece(const Armor& breastpiece);
//vector adding to skills and inventory
    void addToInventory(const string& item);
    void addSkill(const Skill& skill);
};

#endif