/** @file constants.h
*  @brief Constantes du jeu du quart de singe (pour éviter les nombres magiques).
 */
#pragma once

enum {
    /** @brief Nombre maximal de joueurs (limite de taille du tableau de joueurs). */
    MAX_JOUEURS = 10,
    /** @brief Nombre minimal de joueurs. */
    MIN_JOUEURS = 2,
    /** @brief Nombre de quarts de singe à partir duquel un joueur perd la partie. */
    MAX_QUART = 4,
    /** @brief Taille des tableaux de caractères contenant un mot (avec le '\0'). */
    MAX_LONGUEUR_MOT = 100,
    /** @brief Longueur minimale (incluse) d'un mot qui participe au jeu. */
    MIN_LONGUEUR_MOT = 3,
    /** @brief Nombre de lettres de l'alphabet. */
    MAX_ALPHABET = 26
};

enum {
    /** @brief Saisie d'un joueur pour abandonner la manche. */
    SAISIE_ABANDONNER = '!',
    /** @brief Saisie d'un joueur pour demander au joueur précédent le mot auquel il pense. */
    SAISIE_DEMANDER = '?'
};
