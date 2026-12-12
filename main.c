#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "dictionnaire.h"


int main(void) {
    printf("Initialisation du dictionnaire...\n");

    Dictionnaire dico;
    initDictionnaire(&dico, "../fic_dico.txt");

    char debut_mot[MAX_LONGUEUR_MOT];

    printf("\nEntrez le début d'un mot : ");
    scanf("%99s", debut_mot);

    printf("\nMots trouvés :\n");
    chercherMotsPossibles(&dico, debut_mot);

    return 0;
}
