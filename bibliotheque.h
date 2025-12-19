#ifndef __MY_MATH_LIB_H
#define __MY_MATH_LIB_H
// Définition d'une fonction de calcul de factorielle.
unsigned int fact( unsigned int value );
// Définition d'une fonction d'élévation à une puissance données.
int power( int value, unsigned int pow );
//Définition d'une fonction de permutation de deux nombres entiers
void permutation(int *a,int *b);
//Définition d'une fonction qui verifie si un nombre estt premier
int nombrepremier(unsigned int n);
//Définition d'une fonction qui resoud une equation du second dégré
void equation(double a,double b,double c);
//Définition d'une fonction qui calcule la distance entre deux points
float distancepoint(float x1, float y1, float x2, float y2);
#endif