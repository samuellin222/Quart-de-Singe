#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

#include "constants.h"

#include "dictionnaire.h"

void initDictionnaire(Dictionnaire* dico, const char* nom_fichier){
    FILE* fichier = fopen(nom_fichier, "r");
    assert(fichier != NULL);
    for(int i = 0; i < MAX_ALPHABET; i++){
        dico->tab[i].tab = malloc(sizeof(char*) * MAX_LONGUEUR_MOT);
        dico->tab[i].nb_mots = 0;
    }
}