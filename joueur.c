#include <stdio.h>
#include <stdlib.h>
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
char lettreSaisieRobot() {
    char lettre = 'A' + rand() % 26;
    printf("%c\n", lettre);
    return lettre; // TODO : Un truc plus intelligent
}
