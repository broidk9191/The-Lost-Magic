#ifndef ARMORS_HPP
#define ARMORS_HPP
#include <string>
#include <vector>
using namespace std;
enum class ArmorType
{
    HELMET,
    BREASTPIECE
};
class Armor
{
private:
    string name;
    ArmorType type;
    double physicalDefense;
    double magicDefense;
    int speed;
    double escapeRate;
public:
    Armor(string name, ArmorType type, double physicalDefence, double magicDefence, int speed, double escapeRate);
    string getName() const;
    ArmorType getType() const;
    double getPhysicalDefense() const;
    double getMagicDefense() const;
    int getSpeed() const;
    double getEscapeRate() const;
};
extern const vector<Armor> HelmetList;
extern const vector<Armor> BreastPieceList;




#endif


