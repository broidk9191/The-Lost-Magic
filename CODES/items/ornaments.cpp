#include "ornaments.hpp"
using namespace std;
const vector<Ornament> ornamentList = {
    Ornament{"Hero's Emblem", 0.5,0,0,0},
    Ornament{"Grand Grimoire", 0, 0.5, 0, 0},
    Ornament{"Phantom Bracelet", 0, 0, 1, 0},
    Ornament{"Phantom Bracelet", 0, 0, 0, 0.2}
};



Ornament::Ornament(std::string name, double physicalAttackBoost, double magicAttackBoost, int speedBoost, double escapeRateBoost) : name(name),
    physicalAttackBoost(physicalAttackBoost),
    magicAttackBoost(magicAttackBoost),
    speedBoost(speedBoost),
    escapeRateBoost(escapeRateBoost){}

string Ornament::getName() const {
        return name;
}

double Ornament::getPhysicalAttackBoost() const {
    return physicalAttackBoost;
}

double Ornament::getMagicAttackBoost() const {
    return magicAttackBoost;
}

int Ornament::getSpeedBoost() const {
    return speedBoost;
}

double Ornament::getEscapeRateBoost() const {
    return escapeRateBoost;
}
