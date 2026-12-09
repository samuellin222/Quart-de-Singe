/** @file joueur.h
*   @brief Définiit la structure qui représente un joueur
*/
#pragma once

/** @brief Type d'un joueur */
typedef enum{
    HUMAIN, /// Type d'un joueur humain
    ORDINATEUR /// Type d'un joueur ordinateur
}TypeJoueur;

/** @brief Structure qui représente un joueur */
typedef struct{
    char nom[20];/// Nom du joueur
    TypeJoueur type;/// Type du joueur
    int quart; /// Nombre de quart de singe du joueur
} Joueur;