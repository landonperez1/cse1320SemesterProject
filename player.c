#include "player.h"


void createPlayers(Player *p1, Player *p2, char playerOne[50], char playerTwo[50]){ // takes input from main/user sets name for each player then sets LP to 8000 
    strncpy(p1->name, playerOne, sizeof(p1->name)-1);
    p1->name[sizeof(p1->name) - 1] = '\0';

    strncpy(p2->name, playerTwo, sizeof(p2->name)-1);
    p1->name[sizeof(p1->name) - 1] = '\0';

    p1->lifePoints = 8000;
    p2->lifePoints = 8000;
}

void initilizeDeck(Player *p1, Player *p2){ // sets the players first deck to the default need to figure out what default is tho

}