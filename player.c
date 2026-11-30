#include "player.h"

void createPlayers(Player *p1, Player *p2, char playerOne[50], char playerTwo[50], int *playersCreated){ // takes input from main/user sets name for each player then sets LP to 8000 
    strncpy(p1->name, playerOne, sizeof(p1->name)-1);
    p1->name[sizeof(p1->name) - 1] = '\0';

    strncpy(p2->name, playerTwo, sizeof(p2->name)-1);
    p1->name[sizeof(p1->name) - 1] = '\0';

    p1->lifePoints = 8000;
    p2->lifePoints = 8000;
    *playersCreated = 1;

}

void initilizeDeck(Player *p1, Player *p2){ // sets the players first deck to of the 6 defaults based on player choice 
    MonsterCard cards[30];
    defaultCards(cards);
    int input;

    //player once choice 
    printf("%s please select a default deck: \n",p1->name);
    printf("1. Warrior Deck\n2. Dragon Deck\n3. Beast Deck\n4. Spellcaster Deck\n5. Fiend Deck\n6. Generalist Deck\n");

    
    while(1){
    scanf("%d", &input);
        if (input == 1){
         for(int i = 0; i < deckSize; i++){
                if ( i <= 2){
                    p1->deck[i]=cards[20];
                }
                else if ( i <= 5){
                    p1->deck[i]=cards[19];
                }
                else if ( i <= 8){
                    p1->deck[i]=cards[21];
                }
                else if (i <= 11){
                    p1->deck[i]=cards[18];
                }
                else if (i <= 14){
                    p1->deck[i]=cards[22];
                }
                else if (i <= 17){
                    p1->deck[i]=cards[23];
                }
                else if (i <= 20){
                    p1->deck[i]=cards[24];
                }
                else if (i <= 23){
                    p1->deck[i]=cards[26];
                }
                else if (i <=26){
                    p1->deck[i]=cards[7];
                }
                else if (i <= 29)
                {
                    p1->deck[i]=cards[15];
                }
            }
        break;
       }
       if (input == 2){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p1->deck[i]=cards[12];
            }
            else if ( i <= 5){
                 p1->deck[i]=cards[13];
            }
            else if ( i <= 8){
                 p1->deck[i]=cards[14];
            }
            else if (i <= 11){
                 p1->deck[i]=cards[17];
            }
            else if (i <= 14){
                 p1->deck[i]=cards[16];
            }
            else if (i <= 17){
                 p1->deck[i]=cards[15];
            }
            else if (i <= 20){
                 p1->deck[i]=cards[19];
            }
            else if (i <= 23){
                 p1->deck[i]=cards[26];
            }
            else if (i <=26){
                 p1->deck[i]=cards[9];
            }
            else if (i <= 29)
            {
                 p1->deck[i]=cards[2];
            }
        }
        break;
       }
       if (input == 3){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p1->deck[i]=cards[26];
            }
            else if ( i <= 5){
                 p1->deck[i]=cards[29];
            }
            else if ( i <= 8){
                 p1->deck[i]=cards[24];
            }
            else if (i <= 11){
                 p1->deck[i]=cards[25];
            }
            else if (i <= 14){
                 p1->deck[i]=cards[28];
            }
            else if (i <= 17){
                 p1->deck[i]=cards[27];
            }
            else if (i <= 20){
                 p1->deck[i]=cards[21];
            }
            else if (i <= 23){
                 p1->deck[i]=cards[22];
            }
            else if (i <=26){
                 p1->deck[i]=cards[1];
            }
            else if (i <= 29)
            {
                 p1->deck[i]=cards[14];
            }
        }
        break;
       }
       if (input == 4){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p1->deck[i]=cards[6];
            }
            else if ( i <= 5){
                 p1->deck[i]=cards[11];
            }
            else if ( i <= 8){
                 p1->deck[i]=cards[9];
            }
            else if (i <= 11){
                 p1->deck[i]=cards[7];
            }
            else if (i <= 14){
                 p1->deck[i]=cards[10];
            }
            else if (i <= 17){
                 p1->deck[i]=cards[8];
            }
            else if (i <= 20){
                 p1->deck[i]=cards[18];
            }
            else if (i <= 23){
                 p1->deck[i]=cards[3];
            }
            else if (i <=26){
                 p1->deck[i]=cards[0];
            }
            else if (i <= 29)
            {
                 p1->deck[i]=cards[16];
            }
        }
        break;
       }
       if (input == 5){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p1->deck[i]=cards[1];
            }
            else if ( i <= 5){
                 p1->deck[i]=cards[3];
            }
            else if ( i <= 8){
                 p1->deck[i]=cards[5];
            }
            else if (i <= 11){
                 p1->deck[i]=cards[4];
            }
            else if (i <= 14){
                 p1->deck[i]=cards[2];
            }
            else if (i <= 17){
                 p1->deck[i]=cards[0];
            }
            else if (i <= 20){
                 p1->deck[i]=cards[6];
            }
            else if (i <= 23){
                 p1->deck[i]=cards[9];
            }
            else if (i <=26){
                 p1->deck[i]=cards[13];
            }
            else if (i <= 29)
            {
                 p1->deck[i]=cards[29];
            }
        }
        break;
       }
       if (input == 6){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p1->deck[i]=cards[20];
            }
            else if ( i <= 5){
                 p1->deck[i]=cards[18];
            }
            else if ( i <= 8){
                 p1->deck[i]=cards[12];
            }
            else if (i <= 11){
                 p1->deck[i]=cards[15];
            }
            else if (i <= 14){
                 p1->deck[i]=cards[26];
            }
            else if (i <= 17){
                 p1->deck[i]=cards[24];
            }
            else if (i <= 20){
                 p1->deck[i]=cards[6];
            }
            else if (i <= 23){
                 p1->deck[i]=cards[7];
            }
            else if (i <=26){
                 p1->deck[i]=cards[1];
            }
            else if (i <= 29)
            {
                 p1->deck[i]=cards[0];
            }
        }
        break;
       }
       else{
        clearInput(&input);
        printf("Invalid input try again!\n");
       }
    }


    //player 2 choice
    printf("%s please select a default deck: \n",p2->name);
    printf("1. Warrior Deck\n2. Dragon Deck\n3. Beast Deck\n4. Spellcaster Deck\n5. Fiend Deck\n6. Generalist Deck\n");


    while(1){
    scanf("%d", &input);
        if (input == 1){
         for(int i = 0; i < deckSize; i++){
                if ( i <= 2){
                    p2->deck[i]=cards[20];
                }
                else if ( i <= 5){
                    p2->deck[i]=cards[19];
                }
                else if ( i <= 8){
                    p2->deck[i]=cards[21];
                }
                else if (i <= 11){
                    p2->deck[i]=cards[18];
                }
                else if (i <= 14){
                    p2->deck[i]=cards[22];
                }
                else if (i <= 17){
                    p2->deck[i]=cards[23];
                }
                else if (i <= 20){
                    p2->deck[i]=cards[24];
                }
                else if (i <= 23){
                    p2->deck[i]=cards[26];
                }
                else if (i <=26){
                    p2->deck[i]=cards[7];
                }
                else if (i <= 29)
                {
                    p2->deck[i]=cards[15];
                }
            }
        break;
       }
       if (input == 2){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p2->deck[i]=cards[12];
            }
            else if ( i <= 5){
                 p2->deck[i]=cards[13];
            }
            else if ( i <= 8){
                 p2->deck[i]=cards[14];
            }
            else if (i <= 11){
                 p2->deck[i]=cards[17];
            }
            else if (i <= 14){
                 p2->deck[i]=cards[16];
            }
            else if (i <= 17){
                 p2->deck[i]=cards[15];
            }
            else if (i <= 20){
                 p2->deck[i]=cards[19];
            }
            else if (i <= 23){
                 p2->deck[i]=cards[26];
            }
            else if (i <=26){
                 p2->deck[i]=cards[9];
            }
            else if (i <= 29)
            {
                 p2->deck[i]=cards[2];
            }
        }
        break;
       }
       if (input == 3){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p2->deck[i]=cards[26];
            }
            else if ( i <= 5){
                 p2->deck[i]=cards[29];
            }
            else if ( i <= 8){
                 p2->deck[i]=cards[24];
            }
            else if (i <= 11){
                 p2->deck[i]=cards[25];
            }
            else if (i <= 14){
                 p2->deck[i]=cards[28];
            }
            else if (i <= 17){
                 p2->deck[i]=cards[27];
            }
            else if (i <= 20){
                 p2->deck[i]=cards[21];
            }
            else if (i <= 23){
                 p2->deck[i]=cards[22];
            }
            else if (i <=26){
                 p2->deck[i]=cards[1];
            }
            else if (i <= 29)
            {
                 p2->deck[i]=cards[14];
            }
        }
        break;
       }
       if (input == 4){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p2->deck[i]=cards[6];
            }
            else if ( i <= 5){
                 p2->deck[i]=cards[11];
            }
            else if ( i <= 8){
                 p2->deck[i]=cards[9];
            }
            else if (i <= 11){
                 p2->deck[i]=cards[7];
            }
            else if (i <= 14){
                 p2->deck[i]=cards[10];
            }
            else if (i <= 17){
                 p2->deck[i]=cards[8];
            }
            else if (i <= 20){
                 p2->deck[i]=cards[18];
            }
            else if (i <= 23){
                 p2->deck[i]=cards[3];
            }
            else if (i <=26){
                 p2->deck[i]=cards[0];
            }
            else if (i <= 29)
            {
                 p2->deck[i]=cards[16];
            }
        }
        break;
       }
       if (input == 5){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p2->deck[i]=cards[1];
            }
            else if ( i <= 5){
                 p2->deck[i]=cards[3];
            }
            else if ( i <= 8){
                 p2->deck[i]=cards[5];
            }
            else if (i <= 11){
                 p2->deck[i]=cards[4];
            }
            else if (i <= 14){
                 p2->deck[i]=cards[2];
            }
            else if (i <= 17){
                 p2->deck[i]=cards[0];
            }
            else if (i <= 20){
                 p2->deck[i]=cards[6];
            }
            else if (i <= 23){
                 p2->deck[i]=cards[9];
            }
            else if (i <=26){
                 p2->deck[i]=cards[13];
            }
            else if (i <= 29)
            {
                 p2->deck[i]=cards[29];
            }
        }
        break;
       }
       if (input == 6){
        for(int i = 0; i < deckSize; i++){
            if ( i <= 2){
                p2->deck[i]=cards[20];
            }
            else if ( i <= 5){
                 p2->deck[i]=cards[18];
            }
            else if ( i <= 8){
                 p2->deck[i]=cards[12];
            }
            else if (i <= 11){
                 p2->deck[i]=cards[15];
            }
            else if (i <= 14){
                 p2->deck[i]=cards[26];
            }
            else if (i <= 17){
                 p2->deck[i]=cards[24];
            }
            else if (i <= 20){
                 p2->deck[i]=cards[6];
            }
            else if (i <= 23){
                 p2->deck[i]=cards[7];
            }
            else if (i <=26){
                 p2->deck[i]=cards[1];
            }
            else if (i <= 29)
            {
                 p2->deck[i]=cards[0];
            }
        }
        break;
       }
       else{
        clearInput(&input);
        printf("Invalid input try again!\n");
       }
    }
    
}

void initilizeHandAndQueues(Player *p1, Player *p2){ // resets all hands and queues
    //player 1 hand counter gets set to 0
    p1->currentHandCount = 0;
    //resets trackers for attack queue for player 1 
    p1->atkFront =0;
    p1->atkEnd = -1;
    p1->atkCurrent = 0;
    //resets trackers for defense queue for player 1 
    p1->defFront = 0;
    p1->defEnd = -1;
    p1->defCurrent = 0;

    //player 2 hand counter gets set to 0
    p2->currentHandCount = 0;
    //resets trackers for attack queue for player 2
    p2->atkFront =0;
    p2->atkEnd = -1;
    p2->atkCurrent = 0;
    //resets trackers for defense queue for player 2
    p2->defFront = 0;
    p2->defEnd = -1;
    p2->defCurrent = 0;
}

void printDeck(Player *player) { //prints all the cards in the players deck 
    for (int i = 0; i < 30; i++) {
        printCard(player->deck[i]);
    }
}

int searchDeck(int ID, Player *player, int *cardPos){ //uses the cards id system to find the players card 
    
    for (int i = 0; i < 30; i++){
        if (player->deck[i].id == ID){
            printf("Card Found!\n");
            *cardPos = i;
            return 1;
        }
    }
    printf("Card is not in your deck!\n");
    return 0;
}

void changeDeck(Player *player){ //asks the player for all the details of the card they want to add then asks the player to replace the card since deck max is 30 rn 
    char name[50];
    int attk;
    int def;
    int type;
    int ID;

    //all asking the user for card details
    printf("Here all avalible cards:\n");
    printAllCards();

    printf("What card would you like to add?\n");

    printf("Monster Name: ");
    scanf(" %49[^\n]", name);

    printf("Montser Attk: ");

    while (1) {
    if (scanf("%d", &attk) == 1 && attk >= 0) {
        break;
    } else {
        printf("Invalid input, please try again!\n");
        clearInput(&attk);
    }
}
    printf("Monster DEF: ");

    while (1) {
    if (scanf("%d", &def) == 1 && def >= 0) {
        break;
    } else {
        printf("Invalid input, please try again!\n");
        clearInput(&def);
    }
}
    printf("Monster Type: ");
    printf("Please enter [1-5] (1. Warrior,2. Dragon, 3. Spellcaster, 4. Fiend, 5. Beast)\n");
    while (1){
        scanf("%d", &type);
        if(type == 1 || type == 2 || type == 3 || type == 4 || type == 5){
            break;
        } else {
        printf("Invalid input, please try again!\n");
        clearInput(&type);
        }
        
    }
    printf("Monster ID: ");

    while (1) {
    if (scanf("%d", &ID) == 1 && ID >= 0) {
        break;
    } else {
        printf("Invalid input, please try again!\n");
        clearInput(&ID);
    }
}   
    //searchs if the card actually exists if it does then it prints the players deck 
    if (searchCard(name,attk,def,type,ID)){
        int userInput;
        int cardPos;
        printf("Heres your current deck \n");
        printDeck(player);

        //then asks the user what card they want to replace via the id system 
        printf("What card would you like to replace? \nenter the cards ID number: ");
        while (1){
            scanf("%d", &userInput);
            if(searchDeck(userInput, player, &cardPos)){

            strncpy(player->deck[cardPos].name, name, 49);
            player->deck[cardPos].name[49] = '\0';

            player->deck[cardPos].attkValue = attk;
            player->deck[cardPos].defenseValue = def;
            player->deck[cardPos].monsterType = type;
            player->deck[cardPos].id = ID;
            printf("Card Replaced!\n");
            break;
            }else { // the user inputed an id that doesnt exist 
                printf("Please try a diffrent id!\n");
                clearInput(&userInput);
            }
        }

    }
}