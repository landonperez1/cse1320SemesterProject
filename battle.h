#ifndef BATTLE_H
#define BATTLE_H

#include "card.h"
#include "player.h"

// meant for everything that happens during a battle

#define LOG_FILE "battle_log.txt"

enum BattleMode {
    MODE_ATTACK = 1,
    MODE_DEFENSE = 2
};
void battle(const Player *p1, const Player *p2);

int hasUsableCards(const Player *p);                          // cards in hand or in either queue
int placeCards(Player *p);                                    // player picks cards from hand into queues 0 on end of input
int chooseActivation(Player *p, MonsterCard *out);            // dequeues the activated card an returns its mode (0 if none / end of input)
void resolveRound(Player *a, MonsterCard cardA, int modeA,
                  Player *b, MonsterCard cardB, int modeB);   // applies type bonuses + damage prints the result

#endif