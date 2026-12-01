# Chapitre 06 — Les pointeurs

Le chapitre le plus important (et le plus redouté) du C. Un **pointeur** est une variable qui contient **l'adresse mémoire** d'une autre variable.

## 1. Les deux opérateurs à connaître

| Opérateur | Lecture | Rôle |
|-----------|---------|------|
| `&x` | « adresse de x » | donne l'adresse mémoire de `x` |
| `*p` | « contenu pointé par p » | donne la valeur stockée à l'adresse contenue dans `p` |

## 2. Exemple de base

```c
int x = 10;
int *p = &x;        // p contient l'adresse de x

printf("%d\n", x);    // 10  : la valeur
printf("%p\n", &x);   // 0x... : l'adresse de x
printf("%d\n", *p);   // 10  : la valeur pointée par p

*p = 25;              // on modifie x À TRAVERS le pointeur
printf("%d\n", x);    // 25 !
```

## 3. À quoi ça sert ?

### a) Modifier une variable dans une fonction

```c
void echanger(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int x = 3, y = 7;
    echanger(&x, &y);        // on passe les ADRESSES
    printf("%d %d", x, y);   // 7 3 : échange réussi !
}
```

### b) Pointeurs et tableaux

Le nom d'un tableau **est** un pointeur sur sa première case :

```c
int t[3] = {10, 20, 30};
printf("%d", *t);        // 10  (t[0])
printf("%d", *(t + 1));  // 20  (t[1])
printf("%d", *(t + 2));  // 30  (t[2])
```

`t[i]` et `*(t + i)` sont **équivalents**.

## 4. Règles de sécurité ⚠️

- **Toujours initialiser** un pointeur (avec une adresse valide ou `NULL`).
- Ne **jamais** déréférencer (`*p`) un pointeur non initialisé ou `NULL` → plantage.
- Le type du pointeur doit correspondre au type pointé : `int *` pour un `int`.

```c
int *p = NULL;   // pointeur « qui ne pointe sur rien », en sécurité
if (p != NULL) {
    printf("%d", *p);
}
```

## À retenir

- `&` = adresse, `*` = valeur pointée.
- Un pointeur permet à une fonction de modifier les variables de l'appelant.
- Tableaux et pointeurs sont deux visages de la même réalité en C.

➡️ Exercice associé : `exercices/exo11-echange-pointeurs.c`
