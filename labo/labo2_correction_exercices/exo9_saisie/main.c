/* Labo 2 - Exercice 2.9 : Module de saisie securisee
 * Compilation : make
 */
#include <stdio.h>
#include "saisie.h"

int main(void) {
    char nom[20];
    int choix = lireEntier("Choix", 0, 5);
    lireChaine("Nom", nom, 20);
    printf("Choix : %d, nom : %s\n", choix, nom);
    return 0;
}
