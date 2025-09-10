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
    
    int speed;
    
public:
    Armor(string name, ArmorType type, double physicalDefence,  int speed);
    string getName() const;
    ArmorType getType() const;
    double getPhysicalDefense() const;
   
    int getSpeed() const;
   
};
extern const vector<Armor> HelmetList;
extern const vector<Armor> BreastPieceList;




#endif


