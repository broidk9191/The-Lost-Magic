#include "../src/interactiveMenu.hpp"
#include "../src/character.hpp"
#include "../src/Skills.hpp"
#include "../src/weapons.hpp"
#include <iostream>
#include <cassert>
#include <fstream>
using namespace std;

int main() {
    // Create a Character for testing
    Character player("Hero", 100, 50, 20, 10);
    player.addToInventory("Health Potion");
    player.addSkill(Skill("Slash", SkillType::PhysicalAttack, 30));
    player.setWeapon(Weapon("Sword", 15.0));

    // Create interactiveMenu instance
    interactiveMenu menu;

    // Test viewCharacterStatus
    menu.viewCharacterStatus(player);
    assert(player.getName() == "Hero");
    assert(player.getHP() == 100);
    assert(player.getMoney() == 50);
    assert(player.getDamage() == 20);
    assert(player.getDefense() == 10);
    assert(player.getWeapon().getName() == "Sword");
    assert(player.getWeapon().getPhysicalDamage() == 15.0);

    const auto& inventory = player.getInventory();
    assert(inventory.size() == 1);
    assert(inventory[0] == "Health Potion");

    const auto& skills = player.getSkills();
    assert(skills.size() == 1);
    assert(skills[0].getName() == "Slash");

    // Test saveGame
    menu.saveGame(player);

    // Verify the save file is written correctly
    ifstream file("save.txt");
    assert(file.is_open());

    string line;
    getline(file, line);
    assert(line == "Hero"); // Check name

    getline(file, line);
    assert(stoi(line) == 100); // Check HP

    getline(file, line);
    assert(stoi(line) == 50); // Check Money

    getline(file, line);
    assert(stoi(line) == 20); // Check Damage

    getline(file, line);
    assert(stoi(line) == 10); // Check Defense

    getline(file, line);
    assert(line == "Sword"); // Check Weapon Name

    getline(file, line);
    assert(stof(line) == 15.0); // Check Weapon Damage

    getline(file, line);
    assert(line == "Health Potion"); // Check Inventory Item

    getline(file, line);
    assert(line == "Slash"); // Check Skill

    file.close();
    cout << "All interactiveMenu tests passed successfully!" << endl;

    return 0;
}
