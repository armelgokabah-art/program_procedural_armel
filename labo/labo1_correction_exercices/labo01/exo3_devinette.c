/* Labo 1 - Exercice 1.3 : Jeu de devinettes */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret;
    int essai = 0;
    int nbEssais = 0;

    srand(time(NULL));           /* une seule fois, au debut */
    secret = rand() % 100 + 1;   /* nombre entre 1 et 100 */

    while (essai != secret) {
        printf("Essai : ");
        scanf("%d", &essai);
        nbEssais++;

        if (essai > secret) {
            printf("Plus petit !\n");
        } else if (essai < secret) {
            printf("Plus grand !\n");
        }
    }

    printf("Bravo, trouve en %d essais.\n", nbEssais);
    return 0;
}
