# Chapitre 07 — Les chaînes de caractères

En C, il n'y a pas de type « texte » : une **chaîne de caractères** est un **tableau de `char`** terminé par le caractère spécial `'\0'` (zéro terminal).

## 1. Déclaration

```c
char nom[20] = "Sara";   // cases : 'S' 'a' 'r' 'a' '\0' + cases libres
char ville[] = "Casa";   // taille déduite : 5 (4 lettres + '\0')
```

⚠️ Toujours prévoir **une case de plus** pour le `'\0'`. `"Casa"` occupe 5 cases, pas 4 !

## 2. Affichage et saisie

```c
printf("%s\n", nom);        // %s pour les chaînes

char prenom[30];
scanf("%s", prenom);        // ⚠️ PAS de & : le nom du tableau est déjà une adresse
```

⚠️ `scanf("%s", ...)` s'arrête au **premier espace**. Pour lire une phrase entière :

```c
fgets(phrase, 100, stdin);  // lit jusqu'à la fin de ligne (avec le \n)
```

## 3. La bibliothèque `string.h`

```c
#include <string.h>

strlen(nom);              // longueur (sans le '\0')
strcpy(dest, source);     // copie source dans dest
strcat(dest, source);     // colle source à la fin de dest
strcmp(a, b);             // compare : 0 si égales, <0 ou >0 sinon
```

⚠️ `strcmp` renvoie **0** quand les chaînes sont **égales** — piège classique :

```c
if (strcmp(mot, "oui") == 0) {
    printf("D'accord !\n");
}
```

Et on ne compare **jamais** deux chaînes avec `==` : cela compare les adresses, pas le contenu !

## 4. Parcourir une chaîne

```c
char mot[] = "EMSI";
for (int i = 0; mot[i] != '\0'; i++) {
    printf("%c ", mot[i]);
}
```

## À retenir

- Chaîne = tableau de `char` + `'\0'` final.
- `scanf("%s")` sans `&`, mais limité à un seul mot.
- Toutes les opérations utiles sont dans `string.h`.

➡️ Voir aussi le mini-projet `mini-projets/gestion-etudiants.c` (les noms d'étudiants sont des chaînes).
