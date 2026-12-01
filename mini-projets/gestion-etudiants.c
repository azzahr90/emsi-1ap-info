/*
 * ============================================================
 *  MINI-PROJET — Gestion d'etudiants
 *  Module : Algorithmique & Langage C — EMSI 1AP Info
 * ============================================================
 *
 *  Fonctionnalites :
 *    1. Ajouter un etudiant (nom, age, moyenne)
 *    2. Afficher tous les etudiants
 *    3. Rechercher un etudiant par son nom
 *    4. Afficher la moyenne de la classe et le meilleur etudiant
 *    5. Sauvegarder dans un fichier (etudiants.txt)
 *    6. Charger depuis le fichier (au demarrage, automatiquement)
 *    0. Quitter
 *
 *  Notions utilisees : structures, tableaux, fonctions, fichiers,
 *  chaines de caracteres, boucles, menus (do...while + switch).
 *
 *  Compilation : gcc gestion-etudiants.c -o gestion
 *  Execution   : ./gestion
 * ============================================================
 */
#include <stdio.h>
#include <string.h>

#define MAX 100
#define FICHIER "etudiants.txt"

typedef struct {
    char nom[30];
    int age;
    float moyenne;
} Etudiant;

/* ---------- Fonctions ---------- */

/* Charge les etudiants depuis le fichier. Renvoie le nombre lu. */
int charger(Etudiant t[]) {
    FILE *f = fopen(FICHIER, "r");
    if (f == NULL) {
        return 0;   /* pas encore de fichier : on demarre a vide */
    }
    int n = 0;
    while (n < MAX &&
           fscanf(f, "%s %d %f", t[n].nom, &t[n].age, &t[n].moyenne) == 3) {
        n++;
    }
    fclose(f);
    return n;
}

/* Sauvegarde tous les etudiants dans le fichier. */
void sauvegarder(Etudiant t[], int n) {
    FILE *f = fopen(FICHIER, "w");
    if (f == NULL) {
        printf("Erreur : impossible d'ouvrir le fichier.\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        fprintf(f, "%s %d %.2f\n", t[i].nom, t[i].age, t[i].moyenne);
    }
    fclose(f);
    printf("Sauvegarde effectuee (%d etudiant(s)).\n", n);
}

/* Ajoute un etudiant a la fin du tableau. Renvoie le nouveau nombre. */
int ajouter(Etudiant t[], int n) {
    if (n >= MAX) {
        printf("Capacite maximale atteinte.\n");
        return n;
    }
    printf("Nom     : ");
    scanf("%s", t[n].nom);
    printf("Age     : ");
    scanf("%d", &t[n].age);
    printf("Moyenne : ");
    scanf("%f", &t[n].moyenne);
    printf("Etudiant ajoute.\n");
    return n + 1;
}

/* Affiche tous les etudiants sous forme de tableau. */
void afficher(Etudiant t[], int n) {
    if (n == 0) {
        printf("Aucun etudiant enregistre.\n");
        return;
    }
    printf("\n%-4s %-20s %-5s %s\n", "N", "Nom", "Age", "Moyenne");
    printf("--------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-4d %-20s %-5d %.2f\n",
               i + 1, t[i].nom, t[i].age, t[i].moyenne);
    }
}

/* Recherche un etudiant par nom exact. Renvoie son indice ou -1. */
int rechercher(Etudiant t[], int n, char nomCherche[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(t[i].nom, nomCherche) == 0) {
            return i;
        }
    }
    return -1;
}

/* Affiche la moyenne de la classe et le meilleur etudiant. */
void statistiques(Etudiant t[], int n) {
    if (n == 0) {
        printf("Aucun etudiant enregistre.\n");
        return;
    }
    float somme = 0;
    int iMeilleur = 0;
    for (int i = 0; i < n; i++) {
        somme += t[i].moyenne;
        if (t[i].moyenne > t[iMeilleur].moyenne) {
            iMeilleur = i;
        }
    }
    printf("Moyenne de la classe : %.2f / 20\n", somme / n);
    printf("Meilleur etudiant    : %s (%.2f)\n",
           t[iMeilleur].nom, t[iMeilleur].moyenne);
}

/* ---------- Programme principal ---------- */

int main() {
    Etudiant classe[MAX];
    int n = charger(classe);   /* chargement automatique au demarrage */
    int choix;
    char nomCherche[30];

    printf("Bienvenue ! %d etudiant(s) charge(s).\n", n);

    do {
        printf("\n===== GESTION D'ETUDIANTS =====\n");
        printf("1. Ajouter un etudiant\n");
        printf("2. Afficher tous les etudiants\n");
        printf("3. Rechercher un etudiant\n");
        printf("4. Statistiques de la classe\n");
        printf("5. Sauvegarder dans le fichier\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                n = ajouter(classe, n);
                break;
            case 2:
                afficher(classe, n);
                break;
            case 3:
                printf("Nom a rechercher : ");
                scanf("%s", nomCherche);
                int pos = rechercher(classe, n, nomCherche);
                if (pos != -1) {
                    printf("Trouve : %s, %d ans, moyenne %.2f\n",
                           classe[pos].nom, classe[pos].age,
                           classe[pos].moyenne);
                } else {
                    printf("Etudiant introuvable.\n");
                }
                break;
            case 4:
                statistiques(classe, n);
                break;
            case 5:
                sauvegarder(classe, n);
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}
