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
    int id;

}MonsterCard;

void clearInput(int *input);

void defaultCards(MonsterCard cards[]);

int getTypeBonus(int attackerType, int defenderType);

void printCard(MonsterCard card);

void printAllDefaultCards();

int searchCard(char name[], int attk, int def, int type,int ID);
#endif