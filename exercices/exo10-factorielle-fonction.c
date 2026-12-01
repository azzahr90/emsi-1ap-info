/*
 * Exercice 10 — Factorielle : fonction iterative et recursive
 * Notions : fonctions, prototype, recursivite.
 *
 * Enonce : calculer n! (factorielle de n) de deux manieres :
 *   - avec une boucle (iteratif)
 *   - avec une fonction qui s'appelle elle-meme (recursif)
 * Rappel : n! = 1 x 2 x ... x n, et 0! = 1.
 *
 * Compilation : gcc exo10-factorielle-fonction.c -o exo10
 */
#include <stdio.h>

/* Prototypes (declarations avant utilisation) */
long factorielleIterative(int n);
long factorielleRecursive(int n);

/* Version iterative : une simple boucle */
long factorielleIterative(int n) {
    long resultat = 1;
    for (int i = 2; i <= n; i++) {
        resultat *= i;
    }
    return resultat;
}

/* Version recursive : la fonction s'appelle elle-meme.
 * Cas d'arret OBLIGATOIRE : n <= 1 renvoie 1.
 * Sinon : n! = n x (n-1)!                                    */
long factorielleRecursive(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorielleRecursive(n - 1);
}

int main() {
    int n;

    printf("Entrez un entier positif : ");
    scanf("%d", &n);

    if (n < 0) {
        printf("La factorielle n'existe pas pour les negatifs.\n");
    } else {
        printf("%d! = %ld (iteratif)\n", n, factorielleIterative(n));
        printf("%d! = %ld (recursif)\n", n, factorielleRecursive(n));
    }

    return 0;
}
