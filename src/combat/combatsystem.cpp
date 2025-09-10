#include "CODES/CHARACTERS/Skills.cpp"
#include "CODES/CHARACTERS/Character.cpp"
#include "CODES/CHARACTERS/Character.hpp"
#include "combatsystem.hpp"
#include <iostream>   
#include <string>    
#include <vector>     
#include <cstdlib>    
#include <ctime>
using namespace std;

void combat(Charactor &player, monsters &enemy)
{
    cout << "Battle Start: " << player.name << " vs " << enemy.type << endl;

    while (player.health > 0 && enemy.health > 0)
    {
        cout << "\nChoose action: (1) fight (2) Flee\n";
        int choice;
        cin >> choice;

        if (choice == 1)
        {
            player.displaySkills();
            cout << "Choose a skill: ";
            int skillChoice;
            cin >> skillChoice;

            if (skillChoice < 1 || skillChoice > player.skills.size())
            {
                cout << "Invalid choice!\n";
                continue;
            }

            // Use the selected skill
            player.skills[skillChoice - 1].useSkill(player, enemy);

            if (enemy.health <= 0)
            {
                cout << "You defeated the enemy!\n";
                return;
            }

            // Enemy's turn to attack
            player.health -= enemy.attackPower;
            cout << "Enemy attacked you! Your health: " << player.health << endl;
        }
        else
        {
            cout << "You ran away safely!\n";
            return;
        }
    }

    if (player.health <= 0)
    {
        cout << "You have been defeated...\n";
    }
}
