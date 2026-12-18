#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#include "constants.h"
#include "dictionnaire.h"
#include "Partie.h"

/** Nom du fichier du dictionnaire (dans le répertoire courant). */
#define FICHIER_DICO "../ods4.txt"

/** Indique si l'argument ne contient que des 'H' et des 'R'. */
static int est_sequence_valide(const char* arg) {
    if (arg[0] == '\0') {
        return 0;
    }
    for (size_t i = 0; arg[i] != '\0'; i++) {
        if (arg[i] != 'H' && arg[i] != 'R') {
            return 0;
        }
    }
    return 1;
}

/** Vérifie la ligne de commande et arrête le programme si elle est incorrecte. */
static void main_valide(int argc, char* argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Il manque un parametre.\n");
        fprintf(stderr, "Exemple : singe.exe HRHR\n");
        exit(EXIT_FAILURE);
    }

    if (!est_sequence_valide(argv[1])) {
        fprintf(stderr, "Le parametre ne doit contenir que des H et des R.\n");
        fprintf(stderr, "Exemple : singe.exe HRHR\n");
        exit(EXIT_FAILURE);
    }

    int nb_joueurs = (int)strlen(argv[1]);
    if (nb_joueurs < MIN_JOUEURS || nb_joueurs > MAX_JOUEURS) {
        fprintf(stderr, "Le nombre de joueurs doit etre compris entre %d et %d.\n",
                MIN_JOUEURS, MAX_JOUEURS);
        exit(EXIT_FAILURE);
    }
}

int main(int argc, char* argv[]) {
    main_valide(argc, argv);

    Dictionnaire dico;
    if (!chargerDictionnaire(&dico, FICHIER_DICO)) {
        fprintf(stderr, "Impossible de charger le dictionnaire %s\n", FICHIER_DICO);
        return EXIT_FAILURE;
    }

    srand(time(NULL));

    Partie partie;
    initPartie(&partie, argv[1]);
    jouerManche(&partie, &dico);

    libererDictionnaire(&dico);
    return EXIT_SUCCESS;
}