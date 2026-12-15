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
    // Initialisation des index
    dico->index_tauto = 0;
    dico->index_mot = 0;
    fclose(fichier);
}
static void initTautogramme(Dictionnaire* dico, FILE* fichier, const char lettre){
    char mot[MAX_LONGUEUR_MOT];

    int compteur = 0; // Compteur pour le nombre de mots commençant par la lettre donnée.
    long position; // Variable pour stocker la position actuelle du fichier. On utilise long car le fichier peut être très grand.
    int capacite = 4;
    int idx = lettre - 'A';

    char** mots = malloc((size_t)capacite * sizeof(char*));
    assert(mots != NULL);

    // On enregistre tout les mots commençant par la lettre donnée.
    while (1) {
        position = ftell(fichier); // Enregistre la position actuelle du fichier.
        assert(position != -1L);

        // Si on arrive à la fin du fichier, on sort de la boucle.
        if (fscanf(fichier, "%s", mot) != 1) {
            break;
        }

        // On ne choisit pas les mots en sous de MAX_LONGUEUR_MOT de lettres :
        // - Si le mot est en sous, on saute l'étape de l'enregistrement de ce mot
        if (strlen(mot) < MIN_LONGUEUR_MOT) {
            continue;
        }

        // Si le mot ne commence pas par la lettre donnée :
        // - on remet le curseur à la position précédente
        // - on sort de la boucle.
        if (mot[0] != lettre) {
            fseek(fichier, position, SEEK_SET);
            break;
        }

        // Si le nombre de mots qui vont être stockés :
        // - on fait une réallocation de l'espace mémoire pour le tableau de tautogramme
        if (compteur == capacite) {
            int nouvelle_capacite = capacite * 2;
            char** temp = realloc(mots, (size_t)nouvelle_capacite * sizeof(char*));
            assert(temp != NULL);
            mots = temp;
            capacite = nouvelle_capacite;
        }
        // Allocation "sécurisé"
        mots[compteur] = malloc(strlen(mot) + 1);
        assert(mots[compteur] != NULL);
        strcpy(mots[compteur], mot);

        compteur++;
    }

    dico->tauto[idx].tab = mots;
    dico->tauto[idx].nb_mots = compteur;
}

void chercherMotsPossibles(Dictionnaire* dico, char* debut_mot) {

    // On récupère le tautogramme correspondant à la première lettre.
    dico->index_tauto = index_tauto(debut_mot);
    int t = dico->index_tauto;

    // On recherche le premier mot pouvant correspondre.
    dico->index_mot = indexMot(dico, debut_mot);
    int m = dico->index_mot;

    int nb = dico->tauto[t].nb_mots;

    int longueur = strlen(debut_mot);
    int compteur = 0;

    // On parcourt les mots à partir du premier candidat.
    while (m < nb &&
           strncmp(dico->tauto[t].tab[m], debut_mot, longueur) == 0) {

        printf("%s\n", dico->tauto[t].tab[m]);

        compteur++;
        m++;
           }

    if (compteur == 0) {
        printf("Aucun mot trouvé.\n");
    }
}
int motExisteDansLeDico(Dictionnaire* dico, const char* mot) {

    // On récupère le tautogramme correspondant à la première lettre.
    dico->index_tauto = index_tauto(mot);
    int t = dico->index_tauto;

    dico->index_mot = indexMot(dico, mot);

    int m = dico->index_mot;
    int nb = dico->tauto[t].nb_mots;

    // au cas où l'index du mot dépasse le nombre de mots dans le tautogramme, on retourne 0
    if (m >= nb) {
        return 0;
    }

    // On compare le mot à l'index trouvé avec le mot recherché.
    // Si le mot à l'index est égal au mot recherché, on retourne 1, sinon on retourne 0.
    return strcmp(dico->tauto[t].tab[m], mot) == 0;
}
static int indexMot(const Dictionnaire* dico, const char* debut_mot) {
    int t = dico->index_tauto;
    int m = dico->index_mot;
    int nb = dico->tauto[t].nb_mots ;

    while (m < nb && strcmp(dico->tauto[t].tab[m], debut_mot) < 0) {
        ++m;
    }
    return m;
}
static int index_tauto(const char* debut_mot) {
    int t = debut_mot[0] - 'A';
    if (t < 0 || t >= MAX_ALPHABET) {
        exit(1);
    }
    return t;
}
