/* Labo 2 - Exercice 2.3 : Portee des variables
 *
 * Ma prediction :
 *   n=1 local=1 compteur=1
 *   n=2 local=1 compteur=2
 *   n=3 local=1 compteur=3
 *
 * - local est recreee a 0 a chaque appel, donc elle vaut toujours 1.
 * - n est static : creee une seule fois, elle garde sa valeur.
 * - compteur est globale : elle existe pendant tout le programme.
 */
#include <stdio.h>

int compteur = 0;

void appel(void) {
    static int n = 0;
    int local = 0;
    n++;
    local++;
    compteur++;
    printf("n=%d local=%d compteur=%d\n", n, local, compteur);
}

int main(void) {
    appel();
    appel();
    appel();
    return 0;
}
