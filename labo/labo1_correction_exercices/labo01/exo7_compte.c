/* Labo 1 - Exercice 1.7 : Gestion d'un compte bancaire */
#include <stdio.h>

int montantValide(double m);

int main(void) {
    double solde = 0;
    double montant;
    int nbOperations = 0;
    int choix;

    do {
        printf("\n1. Depot  2. Retrait  3. Solde  0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Montant : ");
                scanf("%lf", &montant);
                if (montantValide(montant)) {
                    solde += montant;
                    nbOperations++;
                    printf("Depot effectue.\n");
                } else {
                    printf("Refuse : montant invalide.\n");
                }
                break;
            case 2:
                printf("Montant : ");
                scanf("%lf", &montant);
                if (!montantValide(montant)) {
                    printf("Refuse : montant invalide.\n");
                } else if (montant > solde) {
                    printf("Refuse : solde insuffisant.\n");
                } else {
                    solde -= montant;
                    nbOperations++;
                    printf("Retrait effectue.\n");
                }
                break;
            case 3:
                printf("Solde : %.2f EUR\n", solde);
                printf("Operations reussies : %d\n", nbOperations);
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

/* renvoie 1 si le montant est positif, 0 sinon */
int montantValide(double m) {
    if (m > 0) {
        return 1;
    }
    return 0;
}
