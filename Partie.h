#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "constants.h"
#include "joueur.h"
#include "manche.h"

typedef enum{
    EN_COURS,
    TERMINE
}Statut;

typedef struct {
    int nb_joueurs;
    Joueur joueurs[MAX_JOUEURS];
    Statut statut;
    Manche manche;
};