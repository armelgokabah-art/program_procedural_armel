/* Labo 1 - Exercice 1.5 : Analyse d'une serie de notes */
#include <stdio.h>

int main(void) {
    double notes[30];
    int n;

    do {
        printf("Nombre de notes (1-30) : ");
        scanf("%d", &n);
    } while (n < 1 || n > 30);

    /* saisie : on redemande tant que la note est hors de 0 a 20 */
    for (int i = 0; i < n; i++) {
        do {
            printf("Note %d : ", i + 1);
            scanf("%lf", &notes[i]);
        } while (notes[i] < 0 || notes[i] > 20);
    }

    /* calculs : min et max partent de la premiere note */
    double somme = 0;
    double min = notes[0];
    double max = notes[0];
    int reussites = 0;

    for (int i = 0; i < n; i++) {
        somme += notes[i];
        if (notes[i] < min) {
            min = notes[i];
        }
        if (notes[i] > max) {
            max = notes[i];
        }
        if (notes[i] >= 10) {
            reussites++;
        }
    }

    printf("Moyenne : %.2f\n", somme / n);
    printf("Min : %.1f  Max : %.1f\n", min, max);
    printf("Reussites : %d / %d\n", reussites, n);
    return 0;
}
