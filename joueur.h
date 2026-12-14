/** @file joueur.h
*   @brief Définiit la structure qui représente un joueur
*/
#include "constants.h"
#pragma once

/** @brief Type d'un joueur */
typedef enum{
    H, /// Type d'un joueur humain
    R /// Type d'un joueur robot
}Type;

/** @brief Structure qui représente un joueur */
typedef struct{
    char nom[MAX_NOM_JOUEUR];/// Nom du joueur
    Type type;/// Type du joueur
    int numero;
    float quart; /// Nombre de quart de singe du joueur
} Joueur;

