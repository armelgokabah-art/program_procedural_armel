/* Labo 1 - Exercice 1.8 : Recherche dans un tableau */
#include <stdio.h>

int rechercher(const int t[], int n, int valeur);
int compter(const int t[], int n, int valeur);

int main(void) {
    int t[10] = {4, 8, 15, 16, 23, 42, 8, 4, 8, 1};
    int valeur;

    printf("Tableau :");
    for (int i = 0; i < 10; i++) {
        printf(" %d", t[i]);
    }
    printf("\nValeur : ");
    scanf("%d", &valeur);

    int indice = rechercher(t, 10, valeur);
    if (indice == -1) {
        printf("Valeur absente.\n");
    } else {
        printf("Premiere occurrence : indice %d\n", indice);
        printf("Occurrences : %d\n", compter(t, 10, valeur));
    }

    return 0;
}

/* renvoie l'indice de la premiere occurrence, ou -1 */
int rechercher(const int t[], int n, int valeur) {
    for (int i = 0; i < n; i++) {
        if (t[i] == valeur) {
            return i;
        }
    }
    return -1;
}

/* renvoie le nombre de fois ou la valeur apparait */
int compter(const int t[], int n, int valeur) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        if (t[i] == valeur) {
            total++;
        }
    }
    return total;
}
