#include "Partie.h"

void initPartie(char *argv[]) {
    char *sequence = argv[1];
    int nb_joueurs = strlen(sequence);

    Partie partie;
    partie.nb_joueurs = nb_joueurs;
    partie.statut = EN_COURS;

    for (int i = 0; i < nb_joueurs; i++) {
        Joueur joueur;
        char nom[MAX_NOM_JOUEUR];
        printf("Taper le nom de joueur %d: ", i+1);
        scanf("%s", nom);
        strcpy(joueur.nom,nom);
        joueur.numero = i;
        joueur.quart = 0;
        joueur.type = argv[1][i];

        partie.joueurs[i] = joueur;
    }
}
