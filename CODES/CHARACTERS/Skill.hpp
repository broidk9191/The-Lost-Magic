#ifndef SKILL_HPP
#define SKILL_HPP

#include <string>
class Character; 

class Skill
{
public:
    std::string name;
    std::string type; // "attack", "buff", "debuff"
    int power;

    Skill(std::string name, std::string type, int power);
    void useSkill(Character &player, Character &enemy); // Works for player and enemy both
};

#endif
