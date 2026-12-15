#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#pragma once

#include "constants.h"
#include "joueur.h"
#include "dictionnaire.h"

typedef struct {
    char mot[MAX_LONGUEUR_MOT];
    int longueur_mot;
    int tour;
}Manche;