/*
 * Exercice 01 — Affichage et variables
 * Notions : types de base, printf, formats d'affichage.
 *
 * Enoncé : declarer des variables decrivant un etudiant (nom, age,
 * moyenne, mention) et les afficher proprement.
 *
 * Compilation : gcc exo01-affichage-variables.c -o exo01
 */
#include <stdio.h>

int main() {
    /* Declaration + initialisation des variables */
    char nom[] = "Sara Bennani";   /* chaine de caracteres */
    int age = 19;                  /* entier */
    float moyenne = 15.75;         /* reel */
    char mention = 'B';            /* un seul caractere : Bien */

    /* Affichage avec les bons formats : %s chaine, %d entier,
       %.2f reel avec 2 decimales, %c caractere */
    printf("===== Fiche etudiant =====\n");
    printf("Nom      : %s\n", nom);
    printf("Age      : %d ans\n", age);
    printf("Moyenne  : %.2f / 20\n", moyenne);
    printf("Mention  : %c\n", mention);

    return 0;
}
