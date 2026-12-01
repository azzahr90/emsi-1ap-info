/*
 * Exercice 07 — Nombre premier
 * Notions : boucles, drapeau (flag), break.
 *
 * Enonce : lire un entier n et dire s'il est premier.
 * Un nombre premier n'a que deux diviseurs : 1 et lui-meme.
 *
 * Methode : on teste tous les diviseurs possibles de 2 a n/2.
 * Des qu'on en trouve un, n n'est pas premier : on peut s'arreter
 * tout de suite (break). On utilise un "drapeau" (premier = 1 au
 * depart, passe a 0 si un diviseur est trouve).
 *
 * Compilation : gcc exo07-nombre-premier.c -o exo07
 */
#include <stdio.h>

int main() {
    int n, premier = 1;   /* drapeau : 1 = premier (hypothese de depart) */

    printf("Entrez un entier positif : ");
    scanf("%d", &n);

    if (n < 2) {
        premier = 0;      /* 0 et 1 ne sont pas premiers */
    } else {
        for (int i = 2; i <= n / 2; i++) {
            if (n % i == 0) {   /* i divise n : ce n'est pas un premier */
                premier = 0;
                break;          /* inutile de continuer */
            }
        }
    }

    if (premier) {
        printf("%d est un nombre PREMIER.\n", n);
    } else {
        printf("%d n'est pas un nombre premier.\n", n);
    }

    return 0;
}
