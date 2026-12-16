/** @file Partie.h
 *  @brief Déroulement d'une partie de quart de singe.
 */
#pragma once

#include "constants.h"
#include "dictionnaire.h"
#include "joueur.h"
#include "manche.h"

/** @brief État d'avancement d'une partie. */
typedef enum {
    EN_COURS, ///< La partie n'est pas terminée.
    TERMINE   ///< Un joueur a atteint MAX_QUART quarts de singe.
} Statut;

/** @brief Représente une partie. */
typedef struct {
    int nb_joueurs;                  ///< Nombre de joueurs.
    Joueur joueurs[MAX_JOUEURS];     ///< Les joueurs, dans l'ordre de jeu.
    Statut statut;                   ///< État d'avancement de la partie.
    Manche manche_actuelle;          ///< La manche en cours.
} Partie;

/**
 * @brief Initialise une partie à partir de la description des joueurs.
 * @param[out] partie La partie à initialiser.
 * @param[in] sequence Une lettre par joueur, dans l'ordre de jeu :
 *            'H' pour un humain, 'R' pour un robot (par exemple "HRHR").
 * @pre La séquence ne contient que des 'H' et des 'R', et sa longueur est
 *      comprise entre MIN_JOUEURS et MAX_JOUEURS.
 */
void initPartie(Partie* partie, const char* sequence);

/**
 * @brief Prépare une nouvelle manche (aucune lettre annoncée, premier joueur).
 * @param[in,out] partie La partie.
 */
void initManche(Partie* partie);

/**
 * @brief Joue une manche : les joueurs annoncent des lettres à tour de rôle.
 * La manche s'arrête quand un joueur complète un mot du dictionnaire ;
 * ce joueur reçoit alors un quart de singe.
 * @param[in,out] partie La partie.
 * @param[in] dico Le dictionnaire des mots reconnus.
 */
void jouerManche(Partie* partie, const Dictionnaire* dico);