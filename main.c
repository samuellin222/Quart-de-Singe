#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "dictionnaire.h"

int main() {
    Dictionnaire dico;
    initDictionnaire(&dico, "mots.txt");
    return 0;
}