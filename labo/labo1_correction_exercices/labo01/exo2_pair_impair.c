/* Labo 1 - Exercice 1.2 : Pair, impair et multiples */
#include <stdio.h>

int main(void) {
    int nombre;

    printf("Nombre : ");
    scanf("%d", &nombre);

    /* question 1 : pair ou impair */
    if (nombre % 2 == 0) {
        printf("%d est pair.\n", nombre);
    } else {
        printf("%d est impair.\n", nombre);
    }

    /* question 2 : les multiples (le cas des deux en premier) */
    if (nombre % 3 == 0 && nombre % 5 == 0) {
        printf("%d est multiple de 3 et de 5.\n", nombre);
    } else if (nombre % 3 == 0) {
        printf("%d est multiple de 3.\n", nombre);
    } else if (nombre % 5 == 0) {
        printf("%d est multiple de 5.\n", nombre);
    } else {
        printf("%d n'est multiple ni de 3 ni de 5.\n", nombre);
    }

    return 0;
}
