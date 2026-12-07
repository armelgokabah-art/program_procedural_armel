/* Labo 1 - Exercice 1.9 : Pierre - Papier - Ciseaux */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int manche(int joueur, int ordi);

int main(void) {
    const char *coups[3] = {"pierre", "papier", "ciseaux"};
    int scoreJoueur = 0;
    int scoreOrdi = 0;
    int joueur;
    int ordi;
    int resultat;

    srand(time(NULL));

    while (scoreJoueur < 3 && scoreOrdi < 3) {
        do {
            printf("Ton coup (0 pierre, 1 papier, 2 ciseaux) : ");
            scanf("%d", &joueur);
        } while (joueur < 0 || joueur > 2);

        ordi = rand() % 3;
        printf("Ordinateur : %s\n", coups[ordi]);

        resultat = manche(joueur, ordi);
        if (resultat == 1) {
            scoreJoueur++;
            printf("Gagne ! ");
        } else if (resultat == -1) {
            scoreOrdi++;
            printf("Perdu ! ");
        } else {
            printf("Egalite. ");
        }
        printf("Score %d - %d\n", scoreJoueur, scoreOrdi);
    }

    if (scoreJoueur == 3) {
        printf("Tu gagnes la partie !\n");
    } else {
        printf("L'ordinateur gagne la partie.\n");
    }
    return 0;
}

/* renvoie 1 si le joueur gagne, -1 s'il perd, 0 si egalite */
int manche(int joueur, int ordi) {
    if (joueur == ordi) {
        return 0;
    }
    if ((joueur - ordi + 3) % 3 == 1) {
        return 1;
    }
    return -1;
}
