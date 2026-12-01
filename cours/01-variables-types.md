# Chapitre 01 — Variables & types de données

## 1. Qu'est-ce qu'une variable ?

Une **variable** est un emplacement mémoire qui stocke une valeur. On lui donne un **nom**, un **type** et une **valeur**.

```c
int age = 20;        // un entier
float moyenne = 14.5; // un nombre réel
char lettre = 'A';    // un seul caractère (entre apostrophes)
```

## 2. Les types de base

| Type | Signification | Exemple | Taille (en général) |
|------|---------------|---------|---------------------|
| `int` | nombre entier | `42`, `-7` | 4 octets |
| `float` | réel (précision simple) | `3.14` | 4 octets |
| `double` | réel (précision double) | `3.14159265` | 8 octets |
| `char` | un caractère | `'a'`, `'5'` | 1 octet |

⚠️ **Attention** : `'5'` (caractère) ≠ `5` (entier). Et en C, la virgule décimale s'écrit avec un **point** : `14.5`, pas `14,5`.

## 3. Afficher : `printf`

On précise le **format** selon le type :

| Format | Pour |
|--------|------|
| `%d` | `int` |
| `%f` | `float` / `double` (par défaut 6 décimales) |
| `%.2f` | réel avec 2 décimales |
| `%c` | `char` |
| `%s` | chaîne de caractères |

```c
int age = 20;
float moy = 14.5;
printf("Age : %d ans, moyenne : %.2f\n", age, moy);
// Affiche : Age : 20 ans, moyenne : 14.50
```

`\n` = retour à la ligne.

## 4. Lire au clavier : `scanf`

```c
int n;
printf("Entrez un nombre : ");
scanf("%d", &n);   // ⚠️ ne pas oublier le & devant la variable !
```

Le `&` donne **l'adresse** de la variable pour que `scanf` puisse y écrire la valeur lue.

## 5. Les opérations

| Opérateur | Signification |
|-----------|---------------|
| `+` `-` `*` | addition, soustraction, multiplication |
| `/` | division (**entière si les deux opérandes sont des entiers !**) |
| `%` | modulo = reste de la division entière |

⚠️ **Piège classique** : `5 / 2` donne `2` (division entière), mais `5.0 / 2` donne `2.5`.

## 6. À retenir

- Toute variable doit être **déclarée avant utilisation**.
- `=` affecte une valeur ; `==` compare (voir chapitre 2).
- Toujours initialiser ses variables.

➡️ Exercice associé : `exercices/exo01-affichage-variables.c` et `exo02-permutation.c`
