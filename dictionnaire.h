/** @file dictionnaire.h
*   @brief Définiit la structure qui représente un dictionnaire de mots
*/
#pragma once

/** @brief Structure qui représente un dictionnaire de mots 
* où chaque ligne contient des mots ayant le même nombre de caractères.
* ListeMots désigne une liste de mots avec le même nombre de caractères.*/
typedef struct {
    ListeMots** liste; /// Tableau de ListeMots
    int nb_lignes; /// Nombre de lignes dans le tableau de mots
} Dictionnaire;

/** @brief Structure qui représente une liste de mots qui ont le même nombre de caractères.*/
typedef struct {
    char** mots; /// Tableau de mots
    int nb_caractères; /// Nombre de caractères pour chaque mot dans le tableau de mots
    int nb_mots; /// Nombre de mots dans le tableau de mots
} ListeMots;