#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "constants.h"
#include "dictionnaire.h"

#ifdef _MSC_VER
#pragma warning(disable : 4996) // pour fscanf et strcpy
#endif

int chargerDictionnaire(Dictionnaire* d, const char* fichier)
{
    FILE* fichier_dico = fopen(fichier, "r");

    if (fichier_dico == NULL)
    {
        return 0;
    }

    // Première lecture : compter les mots conservés.
    // Le 99 du format vaut MAX_LONGUEUR_MOT - 1 (place du '\0').
    int compteur = 0;
    char stock_mots[MAX_LONGUEUR_MOT] = { 0 };

    while (fscanf(fichier_dico, "%99s", stock_mots) == 1)
    {
        if (strlen(stock_mots) >= MIN_LONGUEUR_MOT)
        {
            compteur++;
        }
    }

    d->nb_mots = compteur;
    d->mots = malloc(compteur * sizeof(char*));

    if (d->mots == NULL)
    {
        fclose(fichier_dico);
        return 0;
    }

    // Seconde lecture : ranger chaque mot dans sa propre zone mémoire.
    int i = 0;

    rewind(fichier_dico);
    while (fscanf(fichier_dico, "%99s", stock_mots) == 1)
    {
        if (strlen(stock_mots) >= MIN_LONGUEUR_MOT)
        {
            d->mots[i] = malloc((strlen(stock_mots) + 1) * sizeof(char));

            // Si l'allocation échoue, on libére les allocations précédentes.
            // Dans notre cas, si on ne libére pas les allocations précédentes,
            //   techniquement ce programme ne provoquera pas une fuite mémoire,
            //   mais c'est un bon pratique.
            if (d->mots[i] == NULL)
            {
                for (int j = 0; j < i; j++)
                {
                    free(d->mots[j]);
                }

                free(d->mots);
                fclose(fichier_dico);

                d->mots = NULL;
                d->nb_mots = 0;

                return 0;
            }

            strcpy(d->mots[i], stock_mots);
            i++;
        }
    }

    fclose(fichier_dico);
    return 1;
}

void libererDictionnaire(Dictionnaire* d)
{
    for (int i = 0; i < taille(d); i++)
    {
        free(obtenir(d, i));
    }
    free(d->mots);

    d->mots = NULL;
    d->nb_mots = 0;
}

int existeSequentiel(const Dictionnaire* d, const char* mot)
{
    for (int i = 0; i < taille(d); i++)
    {
        if (strcmp(mot, obtenir(d, i)) == 0)
        {
            return 1;
        }
    }
    return 0;
}

int existeDictionnaire(const Dictionnaire* d, const char* mot)
{
    int debut = 0;
    int fin = taille(d) - 1;

    while (debut <= fin)
    {
        int moitie = (debut + fin) / 2;
        int cmp = strcmp(mot, obtenir(d, moitie));

        if (cmp == 0)
        {
            return 1;
        }
        else if (cmp < 0)
        {
            fin = moitie - 1;
        }
        else
        {
            debut = moitie + 1;
        }
    }
    return 0;
}

int taille(const Dictionnaire *d) {
    return d->nb_mots;
}

const char* obtenir(const Dictionnaire *d, int indice) {
    if (indice < 0 || indice >= taille(d)) {
        return NULL;
    }

    return d->mots[indice];
}