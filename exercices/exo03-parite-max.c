/*
 * Exercice 03 — Parite et maximum
 * Notions : if/else, operateur modulo %, comparaisons.
 *
 * Enonce : lire un entier et dire s'il est pair ou impair ;
 * puis lire deux reels et afficher le plus grand.
 *
 * Rappel : n est pair si n % 2 == 0 (le reste de la division par 2
 * vaut 0).
 *
 * Compilation : gcc exo03-parite-max.c -o exo03
 */
#include <stdio.h>

int main() {
    int n;
    float x, y;

    /* --- Parite --- */
    printf("Entrez un entier : ");
    scanf("%d", &n);

    if (n % 2 == 0) {
        printf("%d est PAIR.\n", n);
    } else {
        printf("%d est IMPAIR.\n", n);
    }

    /* --- Maximum de deux reels --- */
    printf("Entrez deux nombres reels : ");
    scanf("%f %f", &x, &y);

    if (x > y) {
        printf("Le maximum est %.2f\n", x);
    } else if (y > x) {
        printf("Le maximum est %.2f\n", y);
    } else {
        printf("Les deux nombres sont egaux : %.2f\n", x);
    }

    return 0;
}
