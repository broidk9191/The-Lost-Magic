#include "weapons.hpp"
using namespace std;
// defind and initialize phys weapons
const vector<Weapon> physicalWeaponList = {
    Weapon("peach wood Sword",  0.7),
    Weapon("knight Sword", 1.0),
    Weapon("Royal Sword",  1.4),
    Weapon("Hero’s Sword",  2.0)};

Weapon::Weapon(string name, double physicalDamage )
    : name(name),physicalDamage(physicalDamage) {}

string Weapon::getName() const
{
    return name;
}



double Weapon::getPhysicalDamage() const
{
    return physicalDamage;
}


