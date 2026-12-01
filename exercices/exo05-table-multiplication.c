/*
 * Exercice 05 — Table de multiplication
 * Notions : boucle for.
 *
 * Enonce : lire un nombre n et afficher sa table de multiplication
 * de 1 a 10.
 * Exemple pour n = 7 : 7 x 1 = 7, 7 x 2 = 14, ..., 7 x 10 = 70.
 *
 * Compilation : gcc exo05-table-multiplication.c -o exo05
 */
#include <stdio.h>

int main() {
    int n;

    printf("Table de quel nombre ? ");
    scanf("%d", &n);

    printf("--- Table de %d ---\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %2d = %d\n", n, i, n * i);
    }

    return 0;
}
