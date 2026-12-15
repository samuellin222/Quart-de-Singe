/** @file dictionnaire.h
*   @brief Définiit la structure qui représente un dictionnaire de mots
*/
#include "constants.h"
#pragma once

/** @brief Structure qui regroupe des mots qui commencent par la même lettre.*/
typedef struct {
    char** tab; /// Tableau de mots
    int nb_mots; /// Nombre de mots dans le tableau tab
} Tautogramme;

/** @brief Structure qui représente un dictionnaire de mots.
*   Les mots sont organisés par un tableau de tautogrammes. */
typedef struct {
    Tautogramme tauto[MAX_ALPHABET]; /// Tableau de Tautogramme
    int index_tauto;
    int index_mot;
} Dictionnaire;


/** @brief Initialise un dictionnaire de mots à partir d'un fichier texte.
*   @param dico Pointeur vers le dictionnaire à initialiser.
*   @param nom_fichier Nom du fichier texte contenant les mots.
*   @pre Le fichier texte doit exister et être lisible.
*   @post Le dictionnaire est rempli avec les mots du fichier texte.
*/
void initDictionnaire(Dictionnaire* dico, const char* nom_fichier);

/** @brief Compte le nombre de mots dans un fichier texte qui commencent par une lettre donnée.
*   @param fichier Pointeur vers le fichier texte.
*   @param lettre Lettre par laquelle les mots doivent commencer.
*   @return Le nombre de mots dans le fichier texte qui commencent par la lettre donnée.
*/
static void initTautogramme(Dictionnaire* dico, FILE* fichier, const char lettre);

/** @brief Cherche et affiche tous les mots dans le dictionnaire qui commencent par un préfixe donné.
*   @param dico Pointeur vers le dictionnaire.
*   @param debut_mot Préfixe des mots à chercher.
*   @pre Le dictionnaire doit être initialisé.
*   @post Tous les mots du dictionnaire qui commencent par le préfixe donné sont affichés.
*/
void chercherMotsPossibles(Dictionnaire* dico, char* debut_mot);

/** @brief Trouve l'index du premier mot dans le dictionnaire qui commence par un préfixe donné.
*   @param dico Pointeur vers le dictionnaire.
*   @param debut_mot Préfixe des mots à chercher.
*   @return L'index du premier mot dans le dictionnaire qui commence par le préfixe donné.
*   @pre Le dictionnaire doit être initialisé.
*/
static int indexMot(const Dictionnaire* dico, const char* debut_mot);

/** @brief Vérifie si un mot donné est présent dans le dictionnaire.
*   @param dico Pointeur vers le dictionnaire.
*   @param mot Mot à vérifier.
*   @return 1 si le mot est présent dans le dictionnaire, 0 sinon.
*   @pre Le dictionnaire doit être initialisé.
*/
int motExisteDansLeDico(Dictionnaire* dico, const char* mot);

static int index_tauto(const char *debut_mot);