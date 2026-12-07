#include <stdio.h>
#include <string.h>
#include "saisie.h"

/* jette tout ce qui reste sur la ligne tapee */
void viderTampon(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

/* redemande tant que ce n'est pas un entier entre min et max */
int lireEntier(const char *invite, int min, int max) {
    int valeur;
    int lu;
    do {
        printf("%s (%d-%d) : ", invite, min, max);
        lu = scanf("%d", &valeur);
        viderTampon();
        if (lu != 1 || valeur < min || valeur > max) {
            printf("Valeur invalide.\n");
        }
    } while (lu != 1 || valeur < min || valeur > max);
    return valeur;
}

/* lit une ligne sans depasser taille caracteres */
void lireChaine(const char *invite, char *dest, int taille) {
    printf("%s : ", invite);
    fgets(dest, taille, stdin);
    int longueur = strlen(dest);
    if (longueur > 0 && dest[longueur - 1] == '\n') {
        dest[longueur - 1] = '\0';   /* on retire le \n */
    } else {
        viderTampon();               /* texte trop long : on jette la suite */
    }
}
