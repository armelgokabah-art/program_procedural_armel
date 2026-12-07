/* Labo 2 - Exercice 2.5 : Les gardes d'inclusion
 * Compilation : gcc -std=c11 -Wall -Wextra main.c -o geo
 */
#include <stdio.h>
#include "point.h"
#include "geo.h"

int main(void) {
    Point p = {3, 4};
    printf("Point (%d, %d)\n", p.x, p.y);
    return 0;
}
