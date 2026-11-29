#include "card.h"

void clearInput(int *input){ // takes an input and clears it for invalids
    while ((*input = getchar()) != '\n' && *input != EOF) {
    }
}



