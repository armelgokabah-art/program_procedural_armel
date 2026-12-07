/* Labo 2 - Exercice 2.8 : Un Makefile reutilisable
 * Compilation : make   (make run pour lancer, make clean pour nettoyer)
 */
#include <stdio.h>
#include "stats.h"

#define MAX_NOTES 30

int saisirNotes(double notes[], int max);
void afficherBilan(const double notes[], int n);

int main(void) {
    double notes[MAX_NOTES];
    int n = saisirNotes(notes, MAX_NOTES);
    afficherBilan(notes, n);
    return 0;
}

int saisirNotes(double notes[], int max) {
    int n;
    do {
        printf("Nombre de notes (1-%d) : ", max);
        scanf("%d", &n);
    } while (n < 1 || n > max);

    for (int i = 0; i < n; i++) {
        do {
            printf("Note %d : ", i + 1);
            scanf("%lf", &notes[i]);
        } while (notes[i] < 0 || notes[i] > 20);
    }
    return n;
}

void afficherBilan(const double notes[], int n) {
    printf("Moyenne : %.2f\n", moyenne(notes, n));
    printf("Min : %.1f  Max : %.1f\n", minimum(notes, n), maximum(notes, n));
}
