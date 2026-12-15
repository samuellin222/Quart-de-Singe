#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "Partie.h"
#include "dictionnaire.h"
void initPartie(char *argv[], Partie* partie) {
    char *sequence = argv[1];
    int nb_joueurs = strlen(sequence);

    partie->nb_joueurs = nb_joueurs;
    partie->statut = EN_COURS;

    for (int i = 0; i < nb_joueurs; i++) {
        Joueur joueur;
        joueur.numero = i;
        joueur.quart = 0;
        joueur.type = (argv[1][i] == 'H') ? H : R;

        partie->joueurs[i] = joueur;
    }
}

void initManche(Partie* partie, const Dictionnaire* dico) {
    partie->manche_actuelle.tour = 0;
    partie->manche_actuelle.longueur_mot = 0;
    partie->manche_actuelle.mot[0] = '\0';

    dico->index_mot = 0;
}

void jouerManche(Partie* partie, const Dictionnaire* dico) {
    initManche(partie,dico);
    int* tour_actuel = &partie->manche_actuelle.tour;
    int* longueur = &partie->manche_actuelle.longueur_mot;
    while (1) {
        printf(
            "%d%c, (%s)\n",
            *tour_actuel + 1,
            partie->joueurs[*tour_actuel].type == H ? 'H' : 'R',
            partie->manche_actuelle.mot
            );
        char lettre;
        scanf(" %c", &lettre);
        partie->manche_actuelle.mot[*longueur] = lettre;
        (*longueur)++;
        partie->manche_actuelle.mot[*longueur] = '\0';

        if (*longueur >= MIN_LONGUEUR_MOT && motExisteDansLeDico(dico, partie->manche_actuelle.mot)) {
            exit(1);
        }

        *tour_actuel = (*tour_actuel + 1) % partie->nb_joueurs;
    }
}