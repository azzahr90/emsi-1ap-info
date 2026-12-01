/*
 * Exercice 12 — Gestion de notes avec les structures
 * Notions : struct, typedef, tableau de structures, fonctions.
 *
 * Enonce : gerer les notes d'un groupe d'etudiants :
 *   - saisir le nom et la moyenne de chaque etudiant,
 *   - afficher la liste,
 *   - calculer la moyenne de la classe,
 *   - afficher le meilleur etudiant.
 *
 * C'est la base du mini-projet "Gestion d'etudiants" !
 *
 * Compilation : gcc exo12-gestion-notes-structures.c -o exo12
 */
#include <stdio.h>
#include <string.h>

#define MAX 30

typedef struct {
    char nom[30];
    float moyenne;
} Etudiant;

/* Moyenne de tous les etudiants du tableau */
float moyenneClasse(Etudiant t[], int n) {
    float somme = 0;
    for (int i = 0; i < n; i++) {
        somme += t[i].moyenne;
    }
    return somme / n;
}

/* Indice de l'etudiant ayant la meilleure moyenne */
int meilleurEtudiant(Etudiant t[], int n) {
    int iMeilleur = 0;
    for (int i = 1; i < n; i++) {
        if (t[i].moyenne > t[iMeilleur].moyenne) {
            iMeilleur = i;
        }
    }
    return iMeilleur;
}

int main() {
    Etudiant classe[MAX];
    int n;

    printf("Combien d'etudiants (max %d) ? ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Nombre invalide.\n");
        return 1;
    }

    /* Saisie */
    for (int i = 0; i < n; i++) {
        printf("\nEtudiant %d\n", i + 1);
        printf("  Nom     : ");
        scanf("%s", classe[i].nom);
        printf("  Moyenne : ");
        scanf("%f", &classe[i].moyenne);
    }

    /* Affichage */
    printf("\n===== Liste des etudiants =====\n");
    for (int i = 0; i < n; i++) {
        printf("%-20s %.2f / 20\n", classe[i].nom, classe[i].moyenne);
    }

    /* Statistiques */
    int iBest = meilleurEtudiant(classe, n);
    printf("\nMoyenne de la classe : %.2f\n", moyenneClasse(classe, n));
    printf("Meilleur etudiant    : %s (%.2f)\n",
           classe[iBest].nom, classe[iBest].moyenne);

    return 0;
}
