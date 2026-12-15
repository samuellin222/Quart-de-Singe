#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#pragma once
#pragma warning(disable:4996)

#include "constants.h"
#include "joueur.h"
#include "manche.h"

typedef enum{
    EN_COURS,
    TERMINE
}Statut;

typedef struct {
    int nb_joueurs;
    Joueur joueurs[MAX_JOUEURS];
    Statut statut;
    Manche manche_actuelle;
}Partie;

/** @brief Initialiser la partie */
void initPartie(char * arg[],  Partie* partie);
/** @brief Commencer une manche */
void initManche(Partie* partie, const Dictionnaire* dico);
/** @brief Manche */
void jouerManche(Partie* partie, const Dictionnaire* dico);