#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#define deckSize 30

//meant for all player/deck related functions

typedef struct player{ // values for players based on cavas 
    char name[50];
    int lifePoints;
    MonsterCard deck[deckSize];
    MonsterCard hand[deckSize];
    int currentHandCount;

    //data needed to manage the player's attack and defense queues
    MonsterCard attkQueue[deckSize];
    int atkFront;
    int atkEnd;
    int atkCurrent;

    MonsterCard defQueue[deckSize];
    int defFront;
    int defEnd;
    int defCurrent;
}Player;


void createPlayers(Player *p1, Player *p2, char playerOne[50], char playerTwo[50], int *playersCreated);

void initilizeDeck(Player *p1, Player *p2);

void initilizeHandAndQueues(Player *p1, Player *p2);

void printDeck(Player *player);

int searchDeck(int ID, Player *player, int *cardPos);

void changeDeck(Player *player);

#endif