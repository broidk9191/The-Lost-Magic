#include "../src/character.hpp"
#include "../src/Skills.hpp"
#include "../src/weapons.hpp"
#include <iostream>
#include <cassert>
using namespace std;

int main() {
    // Test Constructor & Getters
    Character character("Hero", 100, 50, 20, 10);

    assert(character.getName() == "Hero");
    assert(character.getHP() == 100);
    assert(character.getMoney() == 50);
    assert(character.getDamage() == 20);
    assert(character.getDefense() == 10);
    assert(character.getWeapon().getName() == "Fist");

    // Test Setters
    character.setName("Warrior");
    character.setHP(80);
    character.setMoney(100);
    character.setDamage(25);
    character.setDefense(15);

    assert(character.getName() == "Warrior");
    assert(character.getHP() == 80);
    assert(character.getMoney() == 100);
    assert(character.getDamage() == 25);
    assert(character.getDefense() == 15);

    // Test Weapon Handling
    Weapon sword("Sword", 15.0);
    character.setWeapon(sword);
    assert(character.getWeapon().getName() == "Sword");

    // Test Inventory Management
    character.addToInventory("Health Potion");
    character.addToInventory("Magic Scroll");

    const auto& inventory = character.getInventory();
    assert(inventory.size() == 2);
    assert(inventory[0] == "Health Potion");
    assert(inventory[1] == "Magic Scroll");

    // Test Skill Management
    Skill slash("Slash", SkillType::PhysicalAttack, 30);
    Skill guard("Guard", SkillType::Buff, 0, 10, 0);

    character.addSkill(slash);
    character.addSkill(guard);

    const auto& skills = character.getSkills();
    assert(skills.size() == 2);
    assert(skills[0].getName() == "Slash");
    assert(skills[1].getName() == "Guard");

    // Test HP Setter (Prevent Negative HP)
    character.setHP(-10);
    assert(character.getHP() == 0);

    cout << "All Character tests passed successfully!" << endl;

    return 0;
}
