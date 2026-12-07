/* Labo 2 - Exercice 2.1 : Reindenter et renommer */
#include <stdio.h>

#define NOTE_REUSSITE 10

/* compte les notes superieures ou egales a NOTE_REUSSITE */
int compterReussites(const int notes[], int nbNotes) {
    int nbReussites = 0;
    for (int i = 0; i < nbNotes; i++) {
        if (notes[i] >= NOTE_REUSSITE) {
            nbReussites++;
        }
    }
    return nbReussites;
}

int main(void) {
    int notes[5] = {12, 8, 15, 10, 4};
    printf("%d\n", compterReussites(notes, 5));
    return 0;
}
