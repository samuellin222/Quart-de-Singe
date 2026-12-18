#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "joueur.h"
#include "dictionnaire.h"

#pragma warning (disable: 4786)

char lettreSaisieHumain() {
    char lettre;

    while (1) {
        scanf(" %c", &lettre);
        if ((lettre >= 'A' && lettre <= 'Z') || lettre == '?' || lettre == '!') {
            return lettre;
        }
        printf("Saisie invalide. Saisissez une majuscule, '?' ou '!'.\n");

    }
}

// TODO : Un truc plus intelligent
char lettreSaisieRobot(const Dictionnaire* dico, const char* mot) {
    char lettre;
    if (mot == NULL) {
        lettre = 'A' + rand() % 26;
    }
    else {
        int index = indexDépartPrefixe(dico, mot);
        // En soi on a déjà la Vérification mot == NULL, mais bon... au cas où
        if (index == -1)
        {
            lettre = 'A' + rand() % 26;
        }

        const char** resultats = malloc(taille(dico) * sizeof(char*));
        if (resultats == NULL)
        {
            lettre = 'A' + rand() % 26;
        }
        else
        {
            int nb_prefixe = nbMotsPrefixe(dico, mot, index, resultats);

            //C'est pour débugger de base :
            // - printf("Prefixe : %s\n", mot);
            // - printf("Index : %d\n", index);
            // - printf("Nombre de mots : %d\n", nb_prefixe);

            //for (int i = 0; i < nb_prefixe; i++)
            //{
            //    printf("%s\n", resultats[i]);
            //}

            if (nb_prefixe == 0)
            {
                printf("MMM... Bizarre\n");
                exit(0);
                // TODO : On remplace ça par une saisie de  "?" demander
            }
            else
            {
                int choix = rand() % nb_prefixe;
                // TODO : On remplace ça par un choix plus malin
                // Récupérer la lettre suivant le préfixe
                lettre = resultats[choix][strlen(mot)];
            }

            free(resultats);
        }
    }
    printf("%c\n", lettre);
    return lettre;
}
