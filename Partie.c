#include <assert.h>
#include <stdio.h>
#include <string.h>

#include "Partie.h"

#ifdef _MSC_VER
#pragma warning(disable : 4996) // pour scanf
#endif

/** Retourne le caractère affiché pour la nature d'un joueur ('H' ou 'R'). */
static char symbole(const Joueur* joueur) {
    return joueur->type == HUMAIN ? 'H' : 'R';
}

void initPartie(Partie* partie, const char* sequence) {
    int nb_joueurs = (int)strlen(sequence);
    assert(nb_joueurs >= MIN_JOUEURS && nb_joueurs <= MAX_JOUEURS);

    partie->nb_joueurs = nb_joueurs;
    partie->statut = EN_COURS;

    for (int i = 0; i < nb_joueurs; i++) {
        partie->joueurs[i].type = (sequence[i] == 'H') ? HUMAIN : ROBOT;
        partie->joueurs[i].numero = i + 1;
        partie->joueurs[i].quart = 0;
    }
}

void initManche(Partie* partie) {
    partie->manche_actuelle.joueur_courant = 0;
    partie->manche_actuelle.longueur_mot = 0;
    partie->manche_actuelle.mot[0] = '\0';
}

void jouerManche(Partie* partie, const Dictionnaire* dico) {
    initManche(partie);
    Manche* manche = &partie->manche_actuelle;

    // La manche s'arrête aussi si le tableau de lettres est plein.
    while (manche->longueur_mot < MAX_LONGUEUR_MOT - 1) {
        Joueur* joueur = &partie->joueurs[manche->joueur_courant];
        printf("%d%c, (%s)\n", joueur->numero, symbole(joueur), manche->mot);

        // TODO : les robots (choix automatique), '?' et '!', passage en
        //        majuscule, saisie invalide.
        //
        //
        //
        //
        // TODO : Changement ICI
        char lettre = joueur->type == HUMAIN ? lettreSaisieHumain() : lettreSaisieRobot(dico, manche->mot);
        //if (scanf(" %c", &lettre) != 1) {
            //return;
        //}


        manche->mot[manche->longueur_mot] = lettre;
        manche->longueur_mot++;
        manche->mot[manche->longueur_mot] = '\0';

        if (manche->longueur_mot >= MIN_LONGUEUR_MOT
            && existeDictionnaire(dico, manche->mot)) {
            printf("le mot %s existe, %d%c prend un quart de singe\n",
                   manche->mot, joueur->numero, symbole(joueur));
            joueur->quart += 0.25f;
            return;
        }

        manche->joueur_courant = (manche->joueur_courant + 1) % partie->nb_joueurs;
    }
}
