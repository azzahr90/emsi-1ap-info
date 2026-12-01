# Chapitre 03 — Les boucles

Une boucle répète un bloc d'instructions **tant qu'une condition est vraie**.

## 1. La boucle `for` — quand on connaît le nombre de tours

```c
for (initialisation; condition; incrémentation) {
    // instructions
}

for (int i = 1; i <= 10; i++) {
    printf("%d ", i);   // 1 2 3 ... 10
}
```

Idéale pour parcourir un tableau ou répéter N fois.

## 2. La boucle `while` — tant que…

```c
int i = 1;
while (i <= 10) {
    printf("%d ", i);
    i++;                 // ⚠️ ne pas oublier, sinon boucle infinie !
}
```

La condition est testée **avant** chaque tour : si elle est fausse dès le départ, le bloc ne s'exécute jamais.

## 3. La boucle `do...while` — au moins une fois

```c
int choix;
do {
    printf("Menu - votre choix : ");
    scanf("%d", &choix);
} while (choix != 0);
```

La condition est testée **après** le tour : le bloc s'exécute **au moins une fois**. Parfaite pour les menus et la saisie contrôlée.

## 4. `break` et `continue`

| Mot-clé | Effet |
|---------|-------|
| `break` | sort immédiatement de la boucle |
| `continue` | saute directement au tour suivant |

```c
for (int i = 1; i <= 10; i++) {
    if (i == 5) continue;   // on saute le 5
    if (i == 8) break;      // on s'arrête avant le 8
    printf("%d ", i);       // 1 2 3 4 6 7
}
```

## 5. Les boucles imbriquées

Une boucle dans une boucle — pour les tableaux 2D, les motifs, les tables :

```c
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 3; j++) {
        printf("(%d,%d) ", i, j);
    }
    printf("\n");
}
```

## ⚠️ Pièges classiques

- **Boucle infinie** : la condition ne devient jamais fausse (oubli de l'incrémentation).
- **Décalage d'un tour** (`off-by-one`) : `i < 10` vs `i <= 10` — vérifier les bornes.
- Point-virgule parasite : `for (int i = 0; i < 10; i++);` ← ce `;` rend la boucle vide !

## À retenir

- Nombre de tours connu → `for`. Condition d'arrêt inconnue → `while`. Au moins un tour → `do...while`.

➡️ Exercices associés : `exercices/exo05-table-multiplication.c`, `exo06-somme-moyenne.c`, `exo07-nombre-premier.c`
