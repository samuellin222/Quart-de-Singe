#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "dictionnaire.h"

int main() {
    printf("Initialisation du dictionnaire...\n");
    Dictionnaire dico;
    initDictionnaire(&dico, "../fic_dico.txt");
    return 0;
}