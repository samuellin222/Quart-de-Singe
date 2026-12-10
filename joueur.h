/** @file joueur.h
*   @brief Définiit la structure qui représente un joueur
*/
#include "constants.h"
#pragma once

/** @brief Type d'un joueur */
typedef enum{
    HUMAIN, /// Type d'un joueur humain
    ORDINATEUR /// Type d'un joueur ordinateur
}TypeJoueur;

/** @brief Structure qui représente un joueur */
typedef struct{
    char nom[MAX_NOM_JOUEUR];/// Nom du joueur
    TypeJoueur type;/// Type du joueur
    int quart; /// Nombre de quart de singe du joueur
} Joueur;