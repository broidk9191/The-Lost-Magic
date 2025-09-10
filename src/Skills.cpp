#include "Skills.hpp"

extern const vector<Skill> skills = {
    Skill("Slash", SkillType::PhysicalAttack, 7),
    Skill("Defense Boost", SkillType::Buff, 0, 0.5),
    Skill("Damage Buff", SkillType::Buff, 0, 0, 0.5),
    Skill("flame", SkillType::PhysicalAttack, 10)};
