# Chapitre 05 — Les fonctions

Une **fonction** est un bloc de code réutilisable qui réalise une tâche précise. Elle évite de recopier le même code partout.

## 1. Anatomie d'une fonction

```c
int addition(int a, int b) {   // type de retour, nom, paramètres
    return a + b;              // valeur renvoyée
}

int main() {
    int resultat = addition(3, 4);   // appel : resultat vaut 7
    printf("%d\n", resultat);
    return 0;
}
```

- **Type de retour** : le type de la valeur renvoyée (`int`, `float`…). `void` = la fonction ne renvoie rien.
- **Paramètres** : les informations d'entrée.
- **`return`** : termine la fonction et renvoie la valeur.

## 2. Fonction `void` (sans retour)

```c
void afficherLigne() {
    printf("--------------------\n");
}
```

## 3. Prototype (déclaration avant utilisation)

Si la fonction est définie **après** `main`, il faut la déclarer avant :

```c
int addition(int a, int b);   // prototype : juste la signature + ;

int main() { ... }

int addition(int a, int b) { return a + b; }   // définition
```

## 4. Passage par valeur ⚠️

En C, les paramètres sont passés **par valeur** : la fonction reçoit une **copie**. Modifier le paramètre ne modifie **pas** la variable d'origine :

```c
void incrementer(int x) { x++; }   // ne change QUE la copie

int main() {
    int n = 5;
    incrementer(n);
    printf("%d", n);   // affiche toujours 5 !
}
```

➡️ Pour modifier la variable d'origine, il faut passer son **adresse** : c'est le rôle des **pointeurs** (chapitre 6).

## 5. La récursivité

Une fonction qui **s'appelle elle-même**, avec un **cas d'arrêt** obligatoire :

```c
int factorielle(int n) {
    if (n <= 1) return 1;              // cas d'arrêt
    return n * factorielle(n - 1);     // appel récursif
}
```

⚠️ Sans cas d'arrêt → appels infinis → plantage (débordement de pile).

## À retenir

- Un programme lisible = découpé en petites fonctions, chacune avec **un seul rôle**.
- `main` est la fonction de démarrage du programme.
- Passage par valeur par défaut ; adresses/pointeurs pour modifier l'original.

➡️ Exercice associé : `exercices/exo10-factorielle-fonction.c`
