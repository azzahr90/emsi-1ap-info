/*
 * Exercice 04 — Calculatrice simple
 * Notions : switch, menu, division par zero.
 *
 * Enonce : l'utilisateur choisit une operation (1 a 4), saisit deux
 * nombres, et le programme affiche le resultat.
 *
 * Compilation : gcc exo04-calculatrice.c -o exo04
 */
#include <stdio.h>

int main() {
    int choix;
    float a, b, resultat;

    printf("===== Calculatrice =====\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Entrez deux nombres : ");
    scanf("%f %f", &a, &b);

    switch (choix) {
        case 1:
            resultat = a + b;
            printf("%.2f + %.2f = %.2f\n", a, b, resultat);
            break;
        case 2:
            resultat = a - b;
            printf("%.2f - %.2f = %.2f\n", a, b, resultat);
            break;
        case 3:
            resultat = a * b;
            printf("%.2f * %.2f = %.2f\n", a, b, resultat);
            break;
        case 4:
            /* Toujours proteger la division ! */
            if (b == 0) {
                printf("Erreur : division par zero impossible.\n");
            } else {
                resultat = a / b;
                printf("%.2f / %.2f = %.2f\n", a, b, resultat);
            }
            break;
        default:
            printf("Choix invalide.\n");
    }

    return 0;
}
