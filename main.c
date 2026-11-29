#include "card.h"
#include "player.h"


void printMenu(){ // temp menu to use while debuging will be changed when new functions and completion 
    printf("Temp Menu\n");
    printf("Exit: 0\n");
    printf("Create Players: 1\n");
    printf("Add cards to player: 2\n");
    printf("Battle Other Player: 3\n");
}

int main(void){

int userInput;
int playersCreated = 0;
Player p1;
Player p2;



do { 
    printMenu();
    scanf("%d", &userInput);

    if (userInput == 1){ // creates the players setting their life points to 8000 gives them their decks initilizes their hand and queues then ensures the game is ready for card selection and battle 
        //starts by asking the user for the player names 
        printf("What is Player 1's name?\n");
        char playerOneName[50];
        scanf("%s", &playerOneName);

        printf("What is Player 2's name?\n");
        char playerTwoName[50];
        scanf("%s", &playerTwoName);

        //then creates the players through createPlayers function
        printf("creating players %s and %s\n", playerOneName, playerTwoName);
        createPlayers(&p1,&p2,playerOneName,playerTwoName, &playersCreated);

        //gives the players their deck options for the defaults 
        printf("initilizing decks\n");
        initilizeDeck(&p1,&p2);

        //resets the player hands and queues
        printf("Initilizing hands and queues\n");
        initilizeHandAndQueues(&p1,&p2);

    }else if (userInput == 2){ // allows the player to add a specifc card to their deck by asking the player for the name and stats then validates its a real card before adding it to deck
        if (playersCreated){
            printf("Which player would like the change their deck?\n1). %s\n2). %s\n", p1.name,p2.name);
            while(1){
                scanf("%d", &userInput);
                if (userInput == 1){ // player one chosen to edit their deck
                    changeDeck(&p1);
                    break;
                    
                }else if (userInput == 2){// player two chosen to edit their deck
                    changeDeck(&p2);
                    break;
                }else{ // invalid input 
                    clearInput(&userInput);
                    printf("invalid input please try again\n");
                }
            }
        }else {
            printf("Players and their decks have not yet been created!\n");
        }
        
    }else if (userInput == 3){ // battle determines who goes first by random number 1 or 2 then players draw and try to win by draining the other players life points
        
    }else if (userInput == 0){ // exits program 
        printf("exiting program");
        break;
    }else {
        clearInput(&userInput); // clears bad inputs
        printf("Invalid input please try again!\n");
    }

} while (userInput != 0); //kinda pointless to condition it to 0 since theres a user input already for 0 but whats the harm


return 0;
}