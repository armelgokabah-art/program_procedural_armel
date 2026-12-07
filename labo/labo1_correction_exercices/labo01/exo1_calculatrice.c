/* Labo 1 - Exercice 1.1 : Calculatrice avec menu */
#include <stdio.h>

int main(void) {
    int choix;
    double a = 0;
    double b = 0;

    do {
        printf("\n1. +  2. -  3. *  4. /  0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        /* on lit les nombres seulement pour une operation */
        if (choix >= 1 && choix <= 4) {
            printf("a = ");
            scanf("%lf", &a);
            printf("b = ");
            scanf("%lf", &b);
        }

        switch (choix) {
            case 1:
                printf("%.2f + %.2f = %.2f\n", a, b, a + b);
                break;
            case 2:
                printf("%.2f - %.2f = %.2f\n", a, b, a - b);
                break;
            case 3:
                printf("%.2f * %.2f = %.2f\n", a, b, a * b);
                break;
            case 4:
                if (b == 0) {
                    printf("Division par zero impossible.\n");
                } else {
                    printf("%.2f / %.2f = %.2f\n", a, b, a / b);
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
