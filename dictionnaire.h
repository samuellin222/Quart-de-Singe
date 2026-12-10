/** @file dictionnaire.h
*   @brief Définiit la structure qui représente un dictionnaire de mots
*/
#pragma once

/** @brief Structure qui représente un dictionnaire de mots.
*   Les mots sont organisés par un tableau de tautogrammes. */
typedef struct {
    Tautogramme** tab_; /// Tableau de Tautogramme
    int nb_lignes; /// Nombre de Tautogramme dans le tableau de Tautogramme
} Dictionnaire;

/** @brief Structure qui regroupe des mots qui commencent par la même lettre.*/
typedef struct {
    char** tab; /// Tableau de mots
    int nb_caractères; /// Nombre de caractères pour chaque mot dans le tableau de mots
    int nb_mots; /// Nombre de mots dans le tableau de mots
} Tautogramme;