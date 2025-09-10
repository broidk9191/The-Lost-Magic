#ifndef INTERACTIVEMENU_HPP
#define INTERACTIVEMENU_HPP

#include "character.hpp"

class interactiveMenu {
private:
    Character *player;
public:
    void setPlayer(Character &player);
    void goInteractMenu(Character &player);
    void goMonsterRoom();
    void goEliteMonsterRoom();
    void goRandomRoom();
    void goShopRoom();
    void viewCharacterStatus(Character &player);
    void goMainMenu();
    void saveGame(Character &player);
    void saveExitGame(Character &player);
};

#endif