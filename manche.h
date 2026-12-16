#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/** @file manche.h
 *  @brief Définit la structure qui représente l'état d'une manche.
 */
#pragma once

#include "constants.h"

/** @brief Représente la manche en cours. */
typedef struct {
    char mot[MAX_LONGUEUR_MOT]; ///< Lettres déjà annoncées (terminées par '\0').
    int longueur_mot;           ///< Nombre de lettres déjà annoncées.
    int joueur_courant;         ///< Indice (à partir de 0) du joueur dont c'est le tour.
} Manche;