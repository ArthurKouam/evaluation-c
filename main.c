#include <stdio.h>
#include <stdlib.h> 
#include "bibliotheque.h"
int main( void ) {
    unsigned int u;
    int i, j;
    double da, db, dc;
    float fx1, fx2, fy1, fy2;

    printf("\n========== Test de la fonction fact ==========\n");
    printf("Entrez un entier pour calculer sa factorielle : ");
    scanf("%u", &u);
    printf("La factorielle de %u est %u\n", u, fact(u));

    printf("\n========== Test de la fonction power ==========\n");
    printf("Entrez un entier (base) : ");
    scanf("%d", &i);
    printf("Entrez un entier (exposant) : ");
    scanf("%u", &u);
    printf("%d puissance %u = %d\n", i, u, power(i, u));

    printf("\n========== Test de la fonction permutation ==========\n");
    printf("Entrez deux entiers à permuter : ");
    scanf("%d %d", &i, &j);
    printf("Avant permutation : a = %d, b = %d\n", i, j);
    permutation(&i, &j);
    printf("Après permutation : a = %d, b = %d\n", i, j);

    printf("\n========== Test de la fonction equation ==========\n");
    printf("Entrez les coefficients a, b, c (séparés par des espaces) : ");
    scanf("%lf %lf %lf", &da, &db, &dc);
    equation(da, db, dc);

    printf("\n========== Test de la fonction nombrepremier ==========\n");
    printf("Entrez un entier : ");
    scanf("%u", &u);
    if (nombrepremier(u))
        printf("%u est un nombre premier.\n", u);
    else
        printf("%u n'est pas un nombre premier.\n", u);

    printf("\n========== Test de la fonction distancepoint ==========\n");
    printf("Entrez x1 y1 x2 y2 (séparés par des espaces) : ");
    scanf("%f %f %f %f", &fx1, &fy1, &fx2, &fy2);
    printf("La distance entre (%.2f, %.2f) et (%.2f, %.2f) est %.3f\n", fx1, fy1, fx2, fy2, distancepoint(fx1, fx2, fy1, fy2));
    
    return EXIT_SUCCESS;
}

