#include <gtest/gtest.h>
#include "/home/csmajs/tkou002/final-project-cs100projectgroup9/src/items/armors.hpp"

// 测试 Armor 类的构造函数和方法
TEST(ArmorTest, ConstructorAndMethods)
{
    Armor helmet("Iron Helmet", ArmorType::HELMET, 15.0, -5);
    Armor breastplate("Leather Breastplate", ArmorType::BREASTPIECE, 30.0, -2);

    // 测试 Armor 的基本属性
    EXPECT_EQ(helmet.getName(), "Iron Helmet");
    EXPECT_EQ(helmet.getType(), ArmorType::HELMET);
    EXPECT_EQ(helmet.getPhysicalDefense(), 15.0);
    EXPECT_EQ(helmet.getSpeed(), -5);

    EXPECT_EQ(breastplate.getName(), "Leather Breastplate");
    EXPECT_EQ(breastplate.getType(), ArmorType::BREASTPIECE);
    EXPECT_EQ(breastplate.getPhysicalDefense(), 30.0);
    EXPECT_EQ(breastplate.getSpeed(), -2);
}

// 测试盔甲列表
TEST(ArmorTest, ArmorList)
{
    EXPECT_EQ(HelmetList.size(), 2);
    EXPECT_EQ(BreastPieceList.size(), 2);

    // 测试盔甲列表中的第一个物品
    EXPECT_EQ(HelmetList[0].getName(), "Iron Helmet");
    EXPECT_EQ(BreastPieceList[0].getName(), "Leather Breastplate");
}
