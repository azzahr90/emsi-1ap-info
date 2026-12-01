/*
 * Exercice 02 — Permutation de deux variables
 * Notions : variable temporaire, scanf, affectation.
 *
 * Enonce : lire deux entiers a et b, puis echanger leurs valeurs.
 * Exemple : a = 3, b = 7  ->  a = 7, b = 3.
 *
 * Idee : on ne peut pas ecraser a avant d'avoir sauvegarde sa valeur,
 * d'ou la variable temporaire "tmp" (comme echanger le contenu de
 * deux verres : il faut un troisieme verre).
 *
 * Compilation : gcc exo02-permutation.c -o exo02
 */
#include <stdio.h>

int main() {
    int a, b, tmp;

    printf("Entrez a : ");
    scanf("%d", &a);
    printf("Entrez b : ");
    scanf("%d", &b);

    printf("Avant : a = %d, b = %d\n", a, b);

    /* Permutation en 3 etapes */
    tmp = a;   /* 1. on sauvegarde a */
    a = b;     /* 2. on met b dans a */
    b = tmp;   /* 3. on met l'ancien a dans b */

    printf("Apres : a = %d, b = %d\n", a, b);

    return 0;
}
