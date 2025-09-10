#include "character.hpp"
#include "Skills.hpp"
#include <iostream>
using namespace std;

//Constructor
Character::Character(string name, int hp, int money, int damage, int defense)
    : name(name), hp(hp), money(money), damage(damage), defense(defense), weapon(Weapon("Fist", 0.0)) {}

//Getter
string Character::getName() const { return name; }
int Character::getHP() const { return hp; }
int Character::getMoney() const { return money; }
int Character::getDamage() const { return damage; }
int Character::getDefense() const { return defense; }
Weapon Character::getWeapon() const {return weapon;}
const vector<string>& Character::getInventory() const { return inventory; }
const vector<Skill>& Character::getSkills() const { return skills; }

//Setter
void Character::setName(const string &name) { this->name = name; }
void Character::setHP(const int &hp) { 
    if (hp >= 0){
        this->hp = hp;
    } else {
        this->hp = 0;
    }
} 

void Character::setMoney(const int &money) { this->money = money; }
void Character::setDamage(const int &damage) { this->damage = damage; }
void Character::setDefense(const int &defense) { this->defense = defense; }
void Character::setInventory(const vector<string> &inventory) { this->inventory = inventory; }
void Character::setSkills(const vector<Skill> &skills) { this->skills = skills; }
void Character::setWeapon(const Weapon& newWeapon){weapon = newWeapon;}


//Inventory Manage
void Character::addToInventory(const string &item) {
    inventory.push_back(item);
}

//Skill Manage
void Character::addSkill(const Skill &skill) {
    skills.push_back(skill);
}
