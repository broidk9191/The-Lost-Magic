#include "weapons.hpp"
using namespace std;
// defind and initialize phys weapons
const vector<Weapon> physicalWeaponList = {
    Weapon("peach wood Sword",  0.7),
    Weapon("knight Sword", 1.0),
    Weapon("Royal Sword",  1.4),
    Weapon("Hero’s Sword",  2.0)};

// define and initialize magic weapons
/*const vector<Weapon> magicalWeaponList = {
    Weapon("baguette Staff", WeaponType::STAFF, 0, 0.7),
    Weapon("Magic Staff", WeaponType::STAFF, 0, 1.0),
    Weapon("Grand Staff", WeaponType::STAFF, 0, 1.4),
    Weapon("Ancient Staff", WeaponType::STAFF, 0, 2.0)};*/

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


