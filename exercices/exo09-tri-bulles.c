/*
 * Exercice 09 — Tri a bulles (bubble sort)
 * Notions : tableaux, boucles imbriquees, permutation.
 *
 * Enonce : trier un tableau de 10 entiers dans l'ordre croissant.
 *
 * Principe du tri a bulles : on compare les elements voisins deux
 * a deux ; s'ils sont dans le mauvais ordre, on les echange. Apres
 * un passage complet, le plus grand element est "remonte" a la fin
 * (comme une bulle). On recommence jusqu'a ce que tout soit trie.
 *
 * Compilation : gcc exo09-tri-bulles.c -o exo09
 */
#include <stdio.h>

#define N 10

void afficher(int t[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", t[i]);
    }
    printf("\n");
}

int main() {
    int t[N];

    printf("Entrez %d entiers :\n", N);
    for (int i = 0; i < N; i++) {
        printf("t[%d] = ", i);
        scanf("%d", &t[i]);
    }

    printf("Avant le tri : ");
    afficher(t, N);

    /* Tri a bulles */
    for (int i = 0; i < N - 1; i++) {           /* passages */
        for (int j = 0; j < N - 1 - i; j++) {   /* comparaisons voisines */
            if (t[j] > t[j + 1]) {
                int tmp = t[j];                 /* permutation (voir exo02) */
                t[j] = t[j + 1];
                t[j + 1] = tmp;
            }
        }
    }

    printf("Apres le tri : ");
    afficher(t, N);

    return 0;
}
