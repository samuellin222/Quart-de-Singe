#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#pragma once

#include "constants.h"
#include "joueur.h"
#include "dictionary.h"

typedef struct {
    char mot[MAX_LONGUEUR_MOT];
    int tour = 1;
}Manche;