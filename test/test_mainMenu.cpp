#include "../src/mainMenu.hpp"
#include "../src/character.hpp"
#include "../src/Skills.hpp"
#include "../src/weapons.hpp"
#include "../src/interactiveMenu.hpp"
#include <iostream>
#include <fstream>
#include <cassert>
using namespace std;

void testNewGame() {
    Character player("Null", 0, 0, 0, 0);
    startMenu menu;
    menu.newGame(player);

    assert(player.getName() != "Null");
    assert(player.getHP() == 100);
    assert(player.getMoney() == 0);
    assert(player.getDamage() == 15);
    assert(player.getDefense() == 15);
    assert(player.getWeapon().getName() == "peach wood Sword");

    cout << "New Game Test Passed!" << endl;
}

void testSaveAndLoadGame() {
    Character player("TestHero", 100, 50, 20, 10);
    player.setWeapon(Weapon("Test Sword", 10.0));
    startMenu menu;
    interactiveMenu interactMenu;

    interactMenu.saveGame(player); // Save game

    Character loadedPlayer("Null", 0, 0, 0, 0);
    menu.loadGame(loadedPlayer); // Load game

    assert(loadedPlayer.getName() == "TestHero");
    assert(loadedPlayer.getHP() == 100);
    assert(loadedPlayer.getMoney() == 50);
    assert(loadedPlayer.getDamage() == 20);
    assert(loadedPlayer.getDefense() == 10);
    assert(loadedPlayer.getWeapon().getName() == "Test Sword");

    cout << "Save and Load Game Test Passed!" << endl;
}

int main() {
    testNewGame();
    testSaveAndLoadGame();
    
    cout << "All tests passed successfully!" << endl;
    return 0;
}
