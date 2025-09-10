#include <gtest/gtest.h>
#include "/home/csmajs/tkou002/final-project-cs100projectgroup9/src/items/weapons.hpp" // 引入头文件

TEST(WeaponTest, ConstructorAndMethods)
{
    
    Weapon sword("Sword", 50.0);
    EXPECT_EQ(sword.getName(), "Sword");
    EXPECT_EQ(sword.getPhysicalDamage(), 50.0);

  

   
    EXPECT_EQ(physicalWeaponList.size(), 4); 
    EXPECT_EQ(physicalWeaponList[0].getName(), "peach wood Sword");
    EXPECT_EQ(physicalWeaponList[1].getName(), "knight Sword");
    EXPECT_EQ(physicalWeaponList[2].getName(), "Royal Sword");
    EXPECT_EQ(physicalWeaponList[3].getName(), "Hero’s Sword");
}
