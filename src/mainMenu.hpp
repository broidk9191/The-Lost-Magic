#ifndef MAINMENU_HPP
#define MAINMENU_HPP

#include "character.hpp"

class startMenu {
public:
    void goMainMenu();
    void newGame(Character &player);
    void loadGame(Character &player);
    void interactiveExitGame(Character &player);
    void mainExitGame();
    void createCharacter(Character &player);
};

#endif