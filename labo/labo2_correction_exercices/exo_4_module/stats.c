#include "stats.h"

double moyenne(const double notes[], int n) {
    double somme = 0;
    for (int i = 0; i < n; i++) {
        somme += notes[i];
    }
    return somme / n;
}

double minimum(const double notes[], int n) {
    double min = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] < min) {
            min = notes[i];
        }
    }
    return min;
}

double maximum(const double notes[], int n) {
    double max = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] > max) {
            max = notes[i];
        }
    }
    return max;
}
