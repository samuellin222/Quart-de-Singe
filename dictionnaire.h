/** @file dictionnaire.h
*   @brief Définiit la structure qui représente un dictionnaire de mots
*/
#pragma once

typedef struct {
    ListeMots** liste; /// Tableau de ListeMots
    int nb_lignes; /// Nombre de lignes dans le tableau de mots
} Dictionnaire;

typedef struct {
    char** mots; /// Tableau de mots
    int nb_caractères; /// Nombre de caractères pour chaque mot dans le tableau de mots
    int nb_mots; /// Nombre de mots dans le tableau de mots
} ListeMots;