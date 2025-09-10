#include <iostream>
#include <fstream>
#include <cstdlib>
#include "mainMenu.hpp"
#include "weapons.hpp"
#include "Skills.hpp"
#include "interactiveMenu.hpp"
#include "character.hpp"

using namespace std;

void startMenu::goMainMenu(){
    Character player("Null", 0, 0, 0, 0); //null creation of character

    int option;
    cout << "Welcome to The Lost Magic\n\n";
    cout << "New Game(Press 1)\n";
    cout << "Load game(Press 2)\n";
    cout << "Exit game(Press 3)\n\n";

    cout << "Please choose an option: ";
    cin >> option;
    
    switch (option) {
        case 1 : 
            newGame(player);
            break;
        case 2 : 
            loadGame(player);
            break;
        case 3 : 
            mainExitGame();
            break;
        default : 
            cout << "Invalid input, please choose another option.\n";
    }
}

void startMenu::newGame(Character &player) {
    cout << "Dear player, your amazing adventure will start now!!!\n First, create your Character\n";
    createCharacter(player);
}

void startMenu::createCharacter(Character &player){
    string name = "Null";
    int hp = 100;
    int money = 0;
    int damage = 15;
    int defense = 15;

    cout << "Enter your character's name: ";
    cin.ignore();
    getline(cin, name);

    player.setName(name);
    player.setHP(hp);
    player.setMoney(money);
    player.setDamage(damage);
    player.setDefense(defense);

    Weapon startingWeapon("peach wood Sword", 0.7);
    player.setWeapon(startingWeapon);

    player.addSkill(skills[0]);
    player.addSkill(skills[1]);
    player.addSkill(skills[2]);
    player.addSkill(skills[3]);

    cout << "Character created successfully, now entering the game!!!\n\n";

    interactiveMenu interactMenu;
    interactMenu.setPlayer(player);
    interactMenu.goInteractMenu(player);
}

void startMenu::loadGame(Character &player) {
    ifstream file("save.txt");

    if (file.is_open()) {
        string name;
        int hp, money, damage, defense, inventorySize, skillSize;
        vector<string> inventory;
        vector<Skill> skills;

        getline(file, name);

        if (name == "Null") {
            cout << "You did not create a character yet, now returning to main menu...\n";
            goMainMenu();
            return;
        }

        file >> hp >> money >> damage >> defense; //loading character stats

        string weaponName;
        double weaponDamage;
        file.ignore(); // to ignore the newline character after the last integer
        getline(file, weaponName);  // Read the full weapon name
        file >> weaponDamage;
        Weapon loadWeapon(weaponName, weaponDamage);
        player.setWeapon(loadWeapon);

        //file >> inventorySize;  // load inventory
        for (int i = 0; i < inventorySize; i++) {
            string item;
            file >> item;
            inventory.push_back(item);
        }

        //file >> skillSize;  // load skills
        //file.ignore(); // ignore the newline after reading skillSize
        for (int i = 0; i < skillSize; i++) {
            string skillName;
            getline(file, skillName);  // Read the full skill name
            
            for (const Skill &skill : skills) {
                if (skill.getName() == skillName) {
                    player.addSkill(skill);
                    break;
                }
            }
        }

        player.setName(name);  // updating player obj
        player.setHP(hp);
        player.setMoney(money);
        player.setDamage(damage);
        player.setDefense(defense);
        player.setInventory(inventory);
        player.setSkills(skills);

        file.close();
        cout << "Game loaded successfully\n";

        interactiveMenu interactMenu;
        interactMenu.setPlayer(player);
        interactMenu.goInteractMenu(player);
    } else {
        cout << "Cannot locate any game save file, so we will start a new game!\n";
        newGame(player);
    }
}


void startMenu::mainExitGame(){
    char exitConfirm;

    cout << "Are you sure you want to quit the game? (y/n):  ";
    cin >> exitConfirm;

    while(true){
        if (exitConfirm == 'y' || exitConfirm == 'Y'){
            cout << "Now exiting..." << endl;
            exit(0);
        } else if (exitConfirm == 'n' || exitConfirm == 'N'){
            goMainMenu();
        } else {
            cout << "Please enter a valid option: ";
            cin >> exitConfirm;
        }
    }
}

void startMenu::interactiveExitGame(Character &player){
    interactiveMenu interactMenu;
    interactMenu.setPlayer(player);
    char exitConfirm;

    cout << "Are you sure you want to quit the game? (y/n):  ";
    cin >> exitConfirm;

    while(true){
        if (exitConfirm == 'y' || exitConfirm == 'Y'){
            cout << "Automatically saving game before exiting\n";
            interactMenu.saveExitGame(player);
            cout << "Now exiting..." << endl;
            exit(0);
        } else if (exitConfirm == 'n' || exitConfirm == 'N'){
            interactMenu.goInteractMenu(player);
        } else {
            cout << "Please enter a valid option: ";
            cin >> exitConfirm;
        }
    }
}