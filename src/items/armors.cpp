#include "armors.hpp"
using namespace std;
// defind and initialize phys armours
const vector<Armor> BreastPieceList = {
    // physical defense
    Armor("knight Breastpiece", ArmorType::BREASTPIECE, 0.15, 0.5),
    Armor("Royal Breastpiece", ArmorType::BREASTPIECE, 0.25, 0),
    Armor("Hero’s Breastpiece", ArmorType::BREASTPIECE, 0.4,  0.5),
    // magic defense
    /* Armor("Magic Cloak", ArmorType::BREASTPIECE, 0.05, 0.15,0.5,0),
     Armor("Grand Cloak", ArmorType::BREASTPIECE, 0.1, 0.25,0,0),
     Armor("Ancient Cloak", ArmorType::BREASTPIECE, 0.2,0.4,0.5,0),
     //special breastpiece
     Armor("Shadow Suit", ArmorType::BREASTPIECE, 0.05, 0.05, 0, 0.15),*/
    Armor("Swift Suit", ArmorType::BREASTPIECE, 0.1,  1),
};

//define and initialize magic armours
const vector<Armor> HelmetList = {
    // physical defense
    Armor("knight Helmet", ArmorType::HELMET, 0.15,  0.5),
    Armor("Royal Helmet", ArmorType::HELMET, 0.25,  0),
    Armor("Hero’s Helmet", ArmorType::HELMET, 0.4,  0.5),
    // magic defense
    /* Armor("Magic Hood", ArmorType::HELMET, 0.05, 0.15,0.5,0),
    Armor("Grand Hood", ArmorType::HELMET, 0.1, 0.25,0,0),
    Armor("Ancient Hood", ArmorType::HELMET, 0.2,0.4,0.5,0),*/
    //special breastpiece
   // Armor("Shadow Scarf", ArmorType::HELMET, 0.05, 0.05, 0, 0.15),
    Armor("Swift Scarf", ArmorType::HELMET, 0.1, 1)
};


Armor::Armor(string name, ArmorType type,  double physicalDefense,  int speed) 
:   name(name),
    type(type),
    physicalDefense(physicalDefense),
   
    speed(speed)
    {};

string Armor::getName() const
{
    return name;
}
ArmorType Armor::getType() const
{
    return type;
}


double Armor::getPhysicalDefense() const
{
    return physicalDefense;
}



int Armor::getSpeed() const {
    return speed;
}

