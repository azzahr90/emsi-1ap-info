# Chapitre 02 — Les conditions

Les conditions permettent au programme de **prendre des décisions**.

## 1. `if / else if / else`

```c
if (condition) {
    // exécuté si la condition est vraie
} else if (autreCondition) {
    // sinon, si celle-ci est vraie
} else {
    // sinon (tous les autres cas)
}
```

Exemple :

```c
if (note >= 10) {
    printf("Admis\n");
} else {
    printf("Ajourné\n");
}
```

## 2. Les opérateurs de comparaison

| Opérateur | Signification |
|-----------|---------------|
| `==` | égal à ⚠️ (deux signes `=`) |
| `!=` | différent de |
| `<` `<=` | inférieur (ou égal) |
| `>` `>=` | supérieur (ou égal) |

⚠️ **LE piège n°1 des débutants** : `if (x = 5)` affecte 5 à x (et vaut « vrai »), `if (x == 5)` compare.

## 3. Les opérateurs logiques

| Opérateur | Signification | Exemple |
|-----------|---------------|---------|
| `&&` | ET | `age >= 18 && permis == 1` |
| `\|\|` | OU | `jour == 6 \|\| jour == 7` (week-end) |
| `!` | NON | `!(x > 5)` équivaut à `x <= 5` |

## 4. Le `switch`

Pratique quand on compare **une même variable** à plusieurs valeurs constantes :

```c
switch (choix) {
    case 1: printf("Addition\n"); break;
    case 2: printf("Soustraction\n"); break;
    default: printf("Choix invalide\n");
}
```

⚠️ Ne pas oublier le `break` : sans lui, l'exécution « tombe » dans le cas suivant !

## 5. L'opérateur ternaire (bonus)

```c
max = (a > b) ? a : b;   // si a > b alors a, sinon b
```

## À retenir

- Une condition vaut **vrai** si elle est différente de 0, **faux** si elle vaut 0.
- Préférer `switch` pour les menus et les choix multiples sur une seule variable.
- Indenter le code : un `if` mal indenté est la première source d'erreurs de logique.

➡️ Exercices associés : `exercices/exo03-parite-max.c` et `exo04-calculatrice.c`
