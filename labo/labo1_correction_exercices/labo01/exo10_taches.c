/* Labo 1 - Exercice 1.10 : Mini gestionnaire de taches */
#include <stdio.h>
#include <string.h>

int main(void) {
    char taches[20][61];
    int faite[20];
    int nb = 0;
    int choix;
    int numero;

    do {
        printf("\n1. Ajouter  2. Afficher  3. Marquer faite  4. Supprimer  0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);
        getchar();   /* enleve le Entree laisse par scanf */

        switch (choix) {
            case 1:
                if (nb == 20) {
                    printf("Liste pleine.\n");
                } else {
                    printf("Tache : ");
                    fgets(taches[nb], 61, stdin);
                    /* on retire le \n a la fin */
                    int longueur = strlen(taches[nb]);
                    if (taches[nb][longueur - 1] == '\n') {
                        taches[nb][longueur - 1] = '\0';
                    }
                    faite[nb] = 0;
                    nb++;
                }
                break;
            case 2:
                for (int i = 0; i < nb; i++) {
                    if (faite[i] == 1) {
                        printf("%d. [x] %s\n", i + 1, taches[i]);
                    } else {
                        printf("%d. [ ] %s\n", i + 1, taches[i]);
                    }
                }
                break;
            case 3:
                printf("Numero : ");
                scanf("%d", &numero);
                if (numero >= 1 && numero <= nb) {
                    faite[numero - 1] = 1;
                } else {
                    printf("Numero invalide.\n");
                }
                break;
            case 4:
                printf("Numero : ");
                scanf("%d", &numero);
                if (numero >= 1 && numero <= nb) {
                    /* on decale les taches suivantes d'une case */
                    for (int i = numero - 1; i < nb - 1; i++) {
                        strcpy(taches[i], taches[i + 1]);
                        faite[i] = faite[i + 1];
                    }
                    nb--;
                } else {
                    printf("Numero invalide.\n");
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
