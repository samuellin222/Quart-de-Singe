/** @file joueur.h
*  @brief Définit la structure qui représente un joueur.
 */
#include "dictionnaire.h"
#pragma once

/** @brief Nature d'un joueur. */
typedef enum {
    HUMAIN, ///< Joueur humain (ses choix sont saisis au clavier).
    ROBOT   ///< Joueur robot (il joue automatiquement).
} Type;

/** @brief Représente un joueur. */
typedef struct {
    Type type;    ///< Nature du joueur.
    int numero;   ///< Numéro d'ordre du joueur (à partir de 1), tel qu'il est affiché.
    float quart;  ///< Quarts de singe récoltés (0.25 par quart : 0, 0.25, 0.5, ...).
} Joueur;

char lettreSaisieHumain();
char lettreSaisieRobot(const Dictionnaire* dico, const char* mot);