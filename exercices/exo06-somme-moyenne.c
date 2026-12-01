/*
 * Exercice 06 — Somme et moyenne d'une serie de notes
 * Notions : boucle while, compteur, accumulateur, saisie controlee.
 *
 * Enonce : l'utilisateur saisit des notes une par une. La saisie
 * s'arrete quand il entre une note negative. Le programme affiche
 * alors le nombre de notes, leur somme et leur moyenne.
 *
 * Pattern a retenir : un COMPTEUR (combien de valeurs) et un
 * ACCUMULATEUR (la somme) mis a jour a chaque tour de boucle.
 *
 * Compilation : gcc exo06-somme-moyenne.c -o exo06
 */
#include <stdio.h>

int main() {
    float note, somme = 0;
    int compteur = 0;

    printf("Entrez les notes (nombre negatif pour arreter) :\n");

    printf("Note %d : ", compteur + 1);
    scanf("%f", &note);

    while (note >= 0) {
        somme += note;       /* on ajoute a l'accumulateur */
        compteur++;          /* on compte cette note */
        printf("Note %d : ", compteur + 1);
        scanf("%f", &note);
    }

    if (compteur == 0) {
        printf("Aucune note saisie.\n");
    } else {
        printf("\nNombre de notes : %d\n", compteur);
        printf("Somme           : %.2f\n", somme);
        printf("Moyenne         : %.2f\n", somme / compteur);
    }

    return 0;
}
