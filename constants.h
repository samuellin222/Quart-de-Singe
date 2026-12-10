/** @file constant.h
*   @brief Définiit les constants afin d'éviter 
*   les nombres magiques
*/
#pragma once

enum{
    /** @brief Nombre maximal de joueurs*.*/
    MAX_JOUEURS = 6,
    /** @brief Nombre minimal de joueurs.*/
    MIN_JOUEURS = 2,
    /** @brief Nombre maximal de quart de singe que le joueur peut avoir.
    *   Si nombre de quart de singe d'un joueur a atteint le maximum, 
    *   le joueur est le Perdant.*/
    MAX_QUART = 4,
    /** @brief Longueur maximal d'un mot qui est en jeu*/
    MAX_LONGUEUR_MOT = 100,
    /** @brief Longueur minimal d'un mot qui est en jeu*/
    MIN_LONGUEUR_MOT = 3,
    /** @brief Nombre maximal de lettres dans l'alphabet.*/
    MAX_ALPHABET = 26,
    /** @brief Longueur maximal du nom d'un joueur.*/
    MAX_NOM_JOUEUR = 20
};


enum {
    /** @brief Saisie d'un joueur pour abondonner la manche.*/
    SAISIE_ABONDONNER = '!',
    /** @brief Saisie d'un joueur pour demander au joueur précéedent le
    *   mot auquel il pense.*/
    SAISIE_DEMANDER = '?'
};