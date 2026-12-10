#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

#include "constants.h"

#include "dictionnaire.h"

void initDictionnaire(Dictionnaire* dico, const char* nom_fichier){
    FILE* fichier = fopen(nom_fichier, "r");
    assert(fichier != NULL);
    printf("Fichier %s ouvert avec succès.\n", nom_fichier);
    // Initialisation de chaque tautogramme dans le dictionnaire
    for(int i = 0; i < MAX_ALPHABET; i++){
        initTautogramme(dico, fichier, i + 'A');
    }

    fclose(fichier);
}
static void initTautogramme(Dictionnaire* dico, FILE* fichier, const char lettre){
    char mot[MAX_LONGUEUR_MOT];

    int compteur = 0; // Compteur pour le nombre de mots commençant par la lettre donnée.
    long position; // Variable pour stocker la position actuelle du fichier. On utilise long car le fichier peut être très grand.

    dico->tab[lettre - 'A'].tab = malloc(sizeof(char*)); 

    while (1) {
        position = ftell(fichier); // Enregistre la position actuelle du fichier.

        // Si on arrive à la fin du fichier, on sort de la boucle.
        if (fscanf(fichier, "%s", mot) != 1) {
            break;
        }
        // Si le mot ne commence pas par la lettre donnée : 
        // - on remet le curseur à la position précédente
        // - on sort de la boucle.
        if (mot[0] != lettre) {
            fseek(fichier, position, SEEK_SET);
            break;
        }

        compteur++;

        dico->tab[lettre - 'A'].tab = realloc(dico->tab[lettre - 'A'].tab, compteur * sizeof(char*)); 
        dico->tab[lettre - 'A'].tab[compteur - 1] = malloc(strlen(mot) + 1);
        strcpy(dico->tab[lettre - 'A'].tab[compteur - 1], mot);
    }
    dico->tab[lettre - 'A'].nb_mots = compteur;
}