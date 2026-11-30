#include "card.h"


enum MonsterTypes {
    WARRIOR = 1,
    DRAGON,      // 2
    SPELLCASTER, // 3
    FIEND,       // 4
    BEAST        // 5
};


void clearInput(int *input){ // takes an input and clears it for invalids
    while ((*input = getchar()) != '\n' && *input != EOF) {
    }
}


void defaultCards(MonsterCard cards[]){ // abilities not taken into effect canvas doesnt ask for them list of all the 30 cards avalible to the players
   

    cards[0]  = (MonsterCard){"Kuriboh", 300, 200, FIEND,0};
    cards[1]  = (MonsterCard){"Summoned Skull", 2500, 1200, FIEND,1};
    cards[2]  = (MonsterCard){"Feral Imp", 1300, 1400, FIEND,2};
    cards[3]  = (MonsterCard){"La Jinn the Mystical Genie", 1800, 1000, FIEND,3};
    cards[4]  = (MonsterCard){"Clown Zombie", 1350, 0, FIEND,4};
    cards[5]  = (MonsterCard){"Dragon Zombie", 1600, 0, FIEND,5};

    cards[6]  = (MonsterCard){"Dark Magician", 2500, 2100, SPELLCASTER,6};
    cards[7]  = (MonsterCard){"Mystical Elf", 800, 2000, SPELLCASTER,7};
    cards[8]  = (MonsterCard){"Time Wizard", 500, 400, SPELLCASTER,8};
    cards[9]  = (MonsterCard){"Illusionist Faceless Mage", 1200, 2200, SPELLCASTER,9};
    cards[10] = (MonsterCard){"Petit Angel", 600, 900, SPELLCASTER,10};
    cards[11] = (MonsterCard){"Jinzo", 2400, 1500, SPELLCASTER,11};

    cards[12] = (MonsterCard){"Blue-Eyes White Dragon", 3000, 2500, DRAGON,12};
    cards[13] = (MonsterCard){"Red-Eyes Black Dragon", 2400, 2000, DRAGON,13};
    cards[14] = (MonsterCard){"Curse of Dragon", 2000, 1500, DRAGON,14};
    cards[15] = (MonsterCard){"Baby Dragon", 1200, 700, DRAGON,15};
    cards[16] = (MonsterCard){"Winged Dragon, Guardian of the Fortress #1", 1400, 1200, DRAGON,16};
    cards[17] = (MonsterCard){"Two-Headed King Rex", 1600, 1200, DRAGON,17};

    cards[18] = (MonsterCard){"Celtic Guardian", 1400, 1200, WARRIOR,18};
    cards[19] = (MonsterCard){"Flame Swordsman", 1800, 1600, WARRIOR,19};
    cards[20] = (MonsterCard){"Gaia The Fierce Knight", 2300, 2100, WARRIOR,20};
    cards[21] = (MonsterCard){"Battle Ox", 1700, 1000, WARRIOR,21};
    cards[22] = (MonsterCard){"Tiger Axe", 1300, 1100, WARRIOR,22};
    cards[23] = (MonsterCard){"Barrel Dragon", 2600, 2200, WARRIOR,23};

    cards[24] = (MonsterCard){"Beaver Warrior", 1200, 1500, BEAST,24};
    cards[25] = (MonsterCard){"Silver Fang", 1200, 800, BEAST,25};
    cards[26] = (MonsterCard){"Giant Soldier of Stone", 1300, 2000, BEAST,26};
    cards[27] = (MonsterCard){"Man-Eater Bug", 450, 600, BEAST,27};
    cards[28] = (MonsterCard){"Basic Insect", 500, 700, BEAST,28};
    cards[29] = (MonsterCard){"Harpie Lady", 1300, 1400, BEAST,29};
}

/*
 * =========================================================================
 * MONSTER TYPE MATCHUP CHART (+300 ATK BONUS)
 * Formula: (defenderType - attackerType + 5) % 5 == 1 or 2
 * =========================================================================
 *  ID | Attacker      | Beats (+300 ATK)         | Loses To
 * ----|---------------|--------------------------|-------------------------
 *   1 | WARRIOR       | Dragon (2), Beast (3)    | Spellcaster (4), Fiend (5)
 *   2 | DRAGON        | Beast (3), Spellcaster (4)| Fiend (5), Warrior (1)
 *   3 | BEAST         | Spellcaster (4), Fiend (5)| Warrior (1), Dragon (2)
 *   4 | SPELLCASTER   | Fiend (5), Warrior (1)   | Dragon (2), Beast (3)
 *   5 | FIEND         | Warrior (1), Dragon (2)  | Beast (3), Spellcaster (4)
 * =========================================================================
 */
int getTypeBonus(int attackerType, int defenderType) { // takes the 2 cards type then subtracts the attackers type from the defenders and if the remander is 1 or 2 gives a bonus
    int diff = (defenderType - attackerType + 5) % 5;
    if (diff == 1 || diff == 2) {
        return 300; // Attacker has type advantage
    }
    return 0;
}



void printCard( MonsterCard card){ // prints out the details of the card sent through the function 

    char type[30];

    switch (card.monsterType) { // the type is a int type so i gave it a bunch of cases for printing to make it more clear to the players 
        case WARRIOR:     strcpy(type, "WARRIOR");     break;
        case DRAGON:      strcpy(type, "DRAGON");      break;
        case BEAST:       strcpy(type, "BEAST");       break;
        case SPELLCASTER: strcpy(type, "SPELLCASTER"); break;
        case FIEND:       strcpy(type, "FIEND");       break;
    }

        printf("%s \nATTK:%d DEF:%d TYPE:%s ID: %d\n", card.name, card.attkValue, card.defenseValue, type, card.id);}
        
void PrintAllDefaultCards(){
    MonsterCard cards[30];
    defaultCards(cards);
    for (int i = 0; i < 30; i++){
        printCard(cards[i]);
    }
}

int searchCard(char name[], int attk, int def, int type, int ID){ // searches the collection of cards with the data provided through the function and prints if it exists or not 
    MonsterCard cards[30];
    defaultCards(cards);

    for (int i = 0; i < 30; i++){
        if ( strcmp(name, cards[i].name) == 0 && attk == cards[i].attkValue && def == cards[i].defenseValue && type == cards[i].monsterType && ID == cards[i].id){
            printf("Card Found!\n");
            return 1;
        }
    }

    printf("Card does not exist!\n");
    return 0;
}