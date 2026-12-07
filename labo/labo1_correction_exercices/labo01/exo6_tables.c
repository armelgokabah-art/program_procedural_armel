/* Labo 1 - Exercice 1.6 : Tables de multiplication */
#include <stdio.h>

int main(void) {
    int choix;
    int nombre;

    do {
        printf("\n1. Table d'un nombre\n");
        printf("2. Grille 10 x 10\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Nombre : ");
                scanf("%d", &nombre);
                for (int i = 1; i <= 10; i++) {
                    printf("%2d x %d = %d\n", i, nombre, i * nombre);
                }
                break;
            case 2:
                /* une ligne, puis 10 colonnes dans chaque ligne */
                for (int ligne = 1; ligne <= 10; ligne++) {
                    for (int colonne = 1; colonne <= 10; colonne++) {
                        printf("%4d", ligne * colonne);
                    }
                    printf("\n");
                }
                break;
            case 0:
                printf("Au revoir\n");
                break;
            default:
                printf("Choix invalide\n");
        }
    } while (choix != 0);

    return 0;
}
