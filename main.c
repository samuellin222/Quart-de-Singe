#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "constants.h"
#include "dictionnaire.h"
#include "Partie.h"

static int est_sequence_valide(const char *arg) {
    if (arg == NULL || arg[0] == '\0') {
        return 0;
    }
    for (size_t i = 0; arg[i] != '\0'; i++) {
        char c = arg[i];
        if (c != 'H' && c != 'R') {
            return 0;
        }
    }
    return 1;
}

static void main_valide(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Il manque un parametre!\n");
        fprintf(stderr, "Exemple: Quart_de_Singe.exe HRHR\n");
        exit(EXIT_FAILURE);
    }

    const char *sequence = argv[1];

    if (!est_sequence_valide(sequence)) {
        fprintf(stderr, "Ton entrée n'est pas valide!\n");
        fprintf(stderr, "Exemple: Quart_de_Singe.exe HRHR\n");
        exit(EXIT_FAILURE);
    }

    int nb_joueurs = strlen(sequence);
    if (nb_joueurs <= MIN_JOUEURS || nb_joueurs > MAX_JOUEURS) {
        fprintf(stderr, "Tu dois respecter l'intervalle de nombre de joueurs (%d à %d)!!\n",
                MIN_JOUEURS, MAX_JOUEURS);
        exit(EXIT_FAILURE);
    }
}

int main(int argc, char *argv[]) {
    main_valide(argc, argv);

    char *sequence = argv[1];
    int nb_joueurs = strlen(sequence);

    Dictionnaire dico;
    initDictionnaire(&dico, "../fic_dico.txt");
    Partie partie;
    initPartie(argv,  &partie);
    jouerManche(&partie, &dico);


    // Test Dictionnaire
    printf("Initialisation du dictionnaire...\n");

    char debut_mot[MAX_LONGUEUR_MOT];

    printf("\nEntrez le début d'un mot tapez en majuscule: ");
    if (scanf("%99s", debut_mot) != 1) {
        fprintf(stderr, "Erreur de lecture.\n");
        return EXIT_FAILURE;
    }

    printf("\nMots trouvés :\n");
    chercherMotsPossibles(&dico, debut_mot);

    return EXIT_SUCCESS;
}