#ifndef WEAPONS_HPP
#define WEAPONS_HPP

#include <string>
#include <vector>
using namespace std;



class Weapon
{
private:
    string name;
   
    double physicalDamage; 
     

public:
    Weapon(string name,  double physicalDamage );

    string getName() const;
   
    double getPhysicalDamage() const;
    
};
extern const vector<Weapon> physicalWeaponList;


#endif // WEAPONS_HPP
