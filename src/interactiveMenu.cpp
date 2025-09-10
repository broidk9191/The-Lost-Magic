#include <iostream>
#include <fstream>
#include <cstdlib>
#include "interactiveMenu.hpp"
#include "mainMenu.hpp"
#include "character.hpp"
using namespace std;

void interactiveMenu::setPlayer(Character &player){
    this->player = &player;
}
void interactiveMenu::goInteractMenu(Character &player) {
    startMenu menu;
    int interactOption;

    cout << ">------------WHAT'S YOUR NEXT MOVE------------<\n\n";
    cout << "1. Monster Room\n";
    cout << "2. Elite Monster Room\n";
    cout << "3. Random Room\n";
    cout << "4. Shop\n";
    cout << "5. Character\n";
    cout << "6. Main Menu\n";
    cout << "7. Save Game Progress\n";
    cout << "8. Exit Game\n";
    cout << "Choose your move now: ";
    cin >> interactOption;

    switch(interactOption){
        case 1 : 
            //goMonsterRoom(); 
            break;
        
        case 2 :
            //goEliteMonsterRoom();
            break;
        
        case 3 :
            //goRandomRoom();
            break;

        case 4 :
            //goShopRoom();
            break;
        
        case 5 :
            viewCharacterStatus(player);
            break;
        
        case 6 :
            goMainMenu();
            break;
        
        case 7 :
            saveGame(player);
            break;

        case 8 :
            menu.interactiveExitGame(player);
            exit(0);
            break;

        default :
            cout << "Invalid option, try another option!\n";
    }
}

/*void interactiveMenu::goMonsterRoom(){
    cout << "Now Entering MONSTER room\n\n";
    ...monsterRoom();
}
*/

/*void interactiveMenu::goEliteMonsterRoom(){
    cout << "Now Entering ELITE MONSTER room\n\n";
    ...eliteMonsterRoom();
}
*/

/*void interactiveMenu::goRandomRoom(){
    cout << "Now Entering RANDOM room\n\n";
    ...randomRoom();
}
*/

/*void interactiveMenu::goShopRoom(){
    cout << "Now Entering SHOP room\n\n";
    ...shopRoom();
}
*/

void interactiveMenu::viewCharacterStatus(Character &player){
    cout << "Now viewing character status\n\n";
    cout << "Name: " << player.getName() << "\n";
    cout << "HP: " << player.getHP() << "\n";
    cout << "Money: " << player.getMoney() << "\n";
    cout << "Damage: " << player.getDamage() << "\n";
    cout << "Defense: " << player.getDefense() << "\n";
    cout << "Weapon: " << player.getWeapon().getName() << "\n";
    cout << "Weapon Damage: " << player.getWeapon().getPhysicalDamage() << "\n";
    
    cout << "Inventory: "; //displaying inventory
    vector<string> inventory = player.getInventory();
    if (inventory.empty()) {
        cout << "You have nothing in your inventory\n";
    } else {
        for (const string& item : inventory){
            cout << item << " ";
        }
        cout << "\n";
    }

    cout << "Skills: "; //displaying skills
    vector<Skill> skills = player.getSkills();
    if (skills.empty()) {
        cout << "You have not learn any skills\n";
    } else {
        for (const Skill& skill : skills) {
            cout << skill.getName() << ", ";
        }
        cout << "\n";
    }

    goInteractMenu(player);
}

void interactiveMenu::goMainMenu(){
    startMenu mainMenu;
    cout << "Now returning to main menu\n\n";
    mainMenu.goMainMenu();
}


void interactiveMenu::saveGame(Character &player) {
    ofstream file ("save.txt");

    if (file.is_open()){
        file << player.getName() << "\n";
        file << player.getHP() << "\n";
        file << player.getMoney() << "\n";
        file << player.getDamage() << "\n";
        file << player.getDefense() << "\n";
        file << player.getWeapon().getName() << "\n";
        file << player.getWeapon().getPhysicalDamage() << "\n";

        vector<string> inventory = player.getInventory(); //saving inventory
        //file << inventory.size() << "\n";
        for (const string &item : inventory) {
            file << item << "\n";
        }

        vector<Skill> skills = player.getSkills();
       // file << skills.size() << "\n";
        for (const Skill &skill : skills) {
            file << skill.getName() << "\n";
        }

        file.close();
        cout << "Game saved successfully\n";
        goInteractMenu(player);
    } else {
        cout << "Unable to save game in current status\n";
    }
}

void interactiveMenu::saveExitGame(Character &player) {
    ofstream file ("save.txt");

    if (file.is_open()){
        file << player.getName() << "\n";
        file << player.getHP() << "\n";
        file << player.getMoney() << "\n";
        file << player.getDamage() << "\n";
        file << player.getDefense() << "\n";
        file << player.getWeapon().getName() << "\n";
        file << player.getWeapon().getPhysicalDamage() << "\n";

        vector<string> inventory = player.getInventory(); //saving inventory
        //file << inventory.size() << "\n";
        for (const string &item : inventory) {
            file << item << "\n";
        }

        vector<Skill> skills = player.getSkills();
        //file << skills.size() << "\n";
        for (const Skill &skill : skills) {
            file << skill.getName() << "\n";
        }

        file.close();
        cout << "Game saved successfully\n";
    } else {
        cout << "Unable to save game in current status\n";
    }
}