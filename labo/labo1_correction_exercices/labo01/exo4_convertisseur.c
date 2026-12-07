/* Labo 1 - Exercice 1.4 : Convertisseur d'unites */
#include <stdio.h>

double celsiusVersFahrenheit(double c);
double kmVersMiles(double km);
double kgVersLivres(double kg);

int main(void) {
    int choix;
    double valeur;

    printf("1. Celsius -> Fahrenheit\n");
    printf("2. km -> miles\n");
    printf("3. kg -> livres\n");
    printf("Conversion (1-3) : ");
    scanf("%d", &choix);
    printf("Valeur : ");
    scanf("%lf", &valeur);

    switch (choix) {
        case 1:
            printf("%.2f C = %.2f F\n", valeur, celsiusVersFahrenheit(valeur));
            break;
        case 2:
            printf("%.2f km = %.2f miles\n", valeur, kmVersMiles(valeur));
            break;
        case 3:
            printf("%.2f kg = %.2f livres\n", valeur, kgVersLivres(valeur));
            break;
        default:
            printf("Choix invalide\n");
    }

    return 0;
}

double celsiusVersFahrenheit(double c) {
    return c * 9.0 / 5.0 + 32;
}

double kmVersMiles(double km) {
    return km * 0.621371;
}

double kgVersLivres(double kg) {
    return kg * 2.20462;
}
