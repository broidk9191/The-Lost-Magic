
#include "/home/csmajs/tkou002/final-project-cs100projectgroup9/src/CHARACTERS/Skills.hpp"

#include "../src/googletest/googletest/include/gtest/gtest.h"

    // 测试技能名称
    TEST(SkillTest, GetName)
{
    Skill slash("Slash", SkillType::PhysicalAttack, 7);
    EXPECT_EQ(slash.getName(), "Slash");

    Skill flame("Flame", SkillType::PhysicalAttack, 10);
    EXPECT_EQ(flame.getName(), "Flame");
}

// 测试技能类型
TEST(SkillTest, GetType)
{
    Skill buff("Buff", SkillType::Buff, 0, 0, 0.5);
    EXPECT_EQ(buff.getType(), SkillType::Buff);

    Skill slash("Slash", SkillType::PhysicalAttack, 7);
    EXPECT_EQ(slash.getType(), SkillType::PhysicalAttack);
}

// 测试伤害值
TEST(SkillTest, GetDamage)
{
    Skill slash("Slash", SkillType::PhysicalAttack, 7);
    EXPECT_EQ(slash.getDamage(), 7);

    Skill defenseBoost("Defense Boost", SkillType::Buff, 0, 0.5);
    EXPECT_EQ(defenseBoost.getDamage(), 0);
}

// 测试防御加成
TEST(SkillTest, GetDefenseBoost)
{
    Skill defenseBoost("Defense Boost", SkillType::Buff, 0, 0.5);
    EXPECT_DOUBLE_EQ(defenseBoost.getDefenseBoost(), 0.5);

    Skill slash("Slash", SkillType::PhysicalAttack, 7);
    EXPECT_DOUBLE_EQ(slash.getDefenseBoost(), 0.0);
}

// 测试攻击加成
TEST(SkillTest, GetAttackBoost)
{
    Skill buff("Buff", SkillType::Buff, 0, 0, 0.5);
    EXPECT_DOUBLE_EQ(buff.getAttackBoost(), 0.5);

    Skill flame("Flame", SkillType::PhysicalAttack, 10);
    EXPECT_DOUBLE_EQ(flame.getAttackBoost(), 0.0);
}
