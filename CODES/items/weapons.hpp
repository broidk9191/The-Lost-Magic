#ifndef WEAPONS_HPP
#define WEAPONS_HPP

#include <string>
#include <vector>
using namespace std;

enum class WeaponType
{
    SWORD,
    STAFF
};

class Weapon
{
private:
    std::string name;
    WeaponType type;
    double physicalDamage; 
    double magicalDamage;  

public:
    Weapon(std::string name, WeaponType type, double physicalDamage, double magicalDamage);

    string getName() const;
    WeaponType getType() const;
    double getPhysicalDamage() const;
    double getMagicalDamage() const;
};
extern const vector<Weapon> physicalWeaponList;
extern const vector<Weapon> magicalWeaponList;

#endif // WEAPONS_HPP
