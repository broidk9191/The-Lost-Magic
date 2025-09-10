#ifndef ORNAMENT_HPP
#define ORNAMENT_HPP

#include <string>
#include <vector>
using namespace std;
class Ornament
{
private:
    std::string name;
    double physicalAttackBoost;
    double magicAttackBoost;
    int speedBoost;
    double escapeRateBoost;

public:
    Ornament(string name, double physicalAttackBoost, double magicAttackBoost, int speedBoost, double escapeRateBoost);

    string getName() const;
    double getPhysicalAttackBoost() const;
    double getMagicAttackBoost() const;
    int getSpeedBoost() const;
    double getEscapeRateBoost() const;
};
extern const vector<Ornament> ornamentList;

#endif // ORNAMENT_HPP
