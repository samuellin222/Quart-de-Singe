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

/** @brief Demande à un joueur humain de saisir une lettre.
 *  @return La lettre saisie par le joueur humain.
 */
char lettreSaisieHumain();

/** @brief Demande à un joueur robot de saisir une lettre.
 *  @param dico Le dictionnaire à utiliser.
 *  @param mot Le mot à deviner.
 *  @return La lettre choisie par le joueur robot.
 */
char lettreSaisieRobot(const Dictionnaire* dico, const char* mot);