#ifndef CARD_H
#define CARD_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//meant for all card related functions 

typedef struct monstercard //values for monstercards based on canvas guidlines 
{
    char name[50];
    int attkValue;
    int defenseValue;
    int monsterType;


}MonsterCard;

void clearInput(int *input);



#endif