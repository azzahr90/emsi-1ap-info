/*
 * Exercice 08 — Recherche dans un tableau
 * Notions : tableaux, recherche lineaire.
 *
 * Enonce : remplir un tableau de 10 entiers, puis chercher une
 * valeur donnee. Afficher sa position si elle est presente,
 * sinon afficher "valeur absente".
 *
 * Idee : on parcourt le tableau case par case. On memorise la
 * position trouvee (-1 = pas trouve) pour decider a la fin.
 *
 * Compilation : gcc exo08-recherche-tableau.c -o exo08
 */
#include <stdio.h>

int main() {
    int t[10];
    int valeur, position = -1;   /* -1 signifie "pas trouve" */

    /* Saisie du tableau */
    printf("Entrez 10 entiers :\n");
    for (int i = 0; i < 10; i++) {
        printf("t[%d] = ", i);
        scanf("%d", &t[i]);
    }

    printf("Valeur a chercher : ");
    scanf("%d", &valeur);

    /* Recherche lineaire */
    for (int i = 0; i < 10; i++) {
        if (t[i] == valeur) {
            position = i;
            break;               /* trouve : on arrete de chercher */
        }
    }

    if (position != -1) {
        printf("%d se trouve a la position %d (case t[%d]).\n",
               valeur, position + 1, position);
    } else {
        printf("%d est ABSENT du tableau.\n", valeur);
    }

    return 0;
}
