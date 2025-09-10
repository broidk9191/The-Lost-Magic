#include "weapons.hpp"
using namespace std;
// defind and initialize phys weapons
const vector<Weapon> physicalWeaponList = {
    Weapon("Iron Sword", WeaponType::SWORD, 1.0, 0.0),
    Weapon("Royal Sword", WeaponType::SWORD, 1.4, 0.0),
    Weapon("Hero’s Sword", WeaponType::SWORD, 2.0, 0.0)};

// define and initialize magic weapons
const vector<Weapon> magicalWeaponList = {
    Weapon("Magic Staff", WeaponType::STAFF, 0.0, 1.0),
    Weapon("Grand Staff", WeaponType::STAFF, 0.0, 1.4),
    Weapon("Ancient Staff", WeaponType::STAFF, 0.0, 2.0)};

Weapon::Weapon(string name, WeaponType type, double physicalDamage, double magicalDamage)
    : name(name), type(type), physicalDamage(physicalDamage), magicalDamage(magicalDamage) {}

string Weapon::getName() const
{
    return name;
}

WeaponType Weapon::getType() const
{
    return type;
}

double Weapon::getPhysicalDamage() const
{
    return physicalDamage;
}

double Weapon::getMagicalDamage() const
{
    return magicalDamage;
}
