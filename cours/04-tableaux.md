# Chapitre 04 — Les tableaux

Un **tableau** regroupe plusieurs valeurs **du même type** sous un seul nom.

## 1. Déclaration et indices

```c
int notes[5];              // 5 cases, indices de 0 à 4
int notes2[5] = {12, 15, 9, 18, 11};   // déclaration + initialisation
```

⚠️ **Les indices commencent à 0** : un tableau de taille `n` a des indices de `0` à `n-1`. Dépasser = comportement indéfini (bug ou plantage).

```c
notes[0] = 12;    // première case
notes[4] = 11;    // dernière case
```

## 2. Parcourir un tableau

Toujours avec une boucle `for` :

```c
int t[5] = {12, 15, 9, 18, 11};
for (int i = 0; i < 5; i++) {
    printf("%d ", t[i]);
}
```

Saisie au clavier :

```c
for (int i = 0; i < 5; i++) {
    printf("Note %d : ", i + 1);
    scanf("%d", &t[i]);
}
```

## 3. Opérations classiques à connaître par cœur

**Somme et moyenne** : accumuler dans une variable `somme`.

**Minimum / maximum** : initialiser avec la **première case** (`min = t[0]`), puis comparer.

**Recherche linéaire** : parcourir jusqu'à trouver la valeur (ou finir le tableau).

**Comptage** : compter combien d'éléments vérifient une condition (ex. notes ≥ 10).

## 4. Le tri à bulles (bubble sort)

On compare les cases voisines et on échange si elles sont dans le mauvais ordre, jusqu'à ce que tout soit trié :

```c
for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - 1 - i; j++) {
        if (t[j] > t[j + 1]) {
            int tmp = t[j];
            t[j] = t[j + 1];
            t[j + 1] = tmp;
        }
    }
}
```

## 5. Les tableaux à 2 dimensions (matrices)

```c
int m[2][3] = { {1, 2, 3}, {4, 5, 6} };
m[1][2] = 6;   // ligne 1, colonne 2
```

Parcours : **deux boucles imbriquées** (lignes, puis colonnes).

## À retenir

- Taille fixe, définie à la déclaration.
- Le nom du tableau représente aussi l'**adresse** de sa première case (lien avec les pointeurs, chapitre 6).
- Ne jamais écrire hors des bornes `0 … n-1`.

➡️ Exercices associés : `exercices/exo08-recherche-tableau.c` et `exo09-tri-bulles.c`
