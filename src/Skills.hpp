#ifndef SKILLS_HPP
#define SKILLS_HPP

#include <string>
#include <vector>
using namespace std;

enum class SkillType
{
    PhysicalAttack, 
    Buff            
};

class Skill
{
private:
    string name;
    SkillType type;
    double damage;
    double defenseBoost; 
    double attackBoost;  

public:
    // 构造函数
    Skill(string name, SkillType type, double damage = 0, double defenseBoost = 0, double attackBoost = 0)
        : name(name), type(type), damage(damage), defenseBoost(defenseBoost), attackBoost(attackBoost) {}

    // Getter 方法
    string getName() const { return name; }
    SkillType getType() const { return type; }
    double getDamage() const { return damage; }
    double getDefenseBoost() const { return defenseBoost; }
    double getAttackBoost() const { return attackBoost; }
};

extern const vector<Skill> skills;

#endif 