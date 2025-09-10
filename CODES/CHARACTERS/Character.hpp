#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>
#include <vector>
#include "Skill.hpp"

class Character
{
public:
    std::string name;
    int health;
    int speed;
    int strength;
    std::string weapon;
    std::vector<Skill> skills;

    Character(std::string name);
    void displayStats() const;
    void displaySkills() const;
};

#endif
