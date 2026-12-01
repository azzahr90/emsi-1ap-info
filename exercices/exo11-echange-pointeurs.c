/*
 * Exercice 11 — Echange de deux variables avec les pointeurs
 * Notions : pointeurs, &, *, passage d'adresses a une fonction.
 *
 * Enonce : ecrire une fonction echanger() qui permute REELLEMENT
 * les valeurs de deux variables du main.
 *
 * Pourquoi les pointeurs ? Si on passe les variables "normalement",
 * la fonction ne recoit que des COPIES (passage par valeur) et
 * l'echange est perdu. En passant les ADRESSES, la fonction peut
 * modifier les variables d'origine.
 *
 * Compilation : gcc exo11-echange-pointeurs.c -o exo11
 */
#include <stdio.h>

/* a et b sont des pointeurs : ils contiennent les adresses des
 * variables a echanger. *a designe la valeur a cette adresse. */
void echanger(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int x, y;

    printf("Entrez x : ");
    scanf("%d", &x);
    printf("Entrez y : ");
    scanf("%d", &y);

    printf("Avant : x = %d, y = %d\n", x, y);
    printf("Adresse de x : %p\n", (void *)&x);

    echanger(&x, &y);   /* on passe les ADRESSES de x et y */

    printf("Apres : x = %d, y = %d\n", x, y);

    return 0;
}
