# Chapitre 08 — Les structures

Une **structure** regroupe plusieurs données de **types différents** sous un même nom — par exemple tout ce qui décrit un étudiant : nom (chaîne), âge (entier), moyenne (réel).

## 1. Définir et utiliser une structure

```c
struct Etudiant {
    char nom[30];
    int age;
    float moyenne;
};

int main() {
    struct Etudiant e1;
    strcpy(e1.nom, "Sara");
    e1.age = 19;
    e1.moyenne = 15.75;

    printf("%s a %d ans, moyenne %.2f\n", e1.nom, e1.age, e1.moyenne);
    return 0;
}
```

L'accès à un champ se fait avec le point : `variable.champ`.

## 2. `typedef` : écrire plus court

```c
typedef struct {
    char nom[30];
    int age;
    float moyenne;
} Etudiant;

Etudiant e1;   // plus besoin d'écrire "struct" partout
```

## 3. Tableau de structures

C'est LA combinaison utilisée dans tous les projets de gestion :

```c
Etudiant classe[30];   // 30 étudiants

for (int i = 0; i < 30; i++) {
    printf("Nom : ");
    scanf("%s", classe[i].nom);
    printf("Moyenne : ");
    scanf("%f", &classe[i].moyenne);
}
```

Note : `classe[i].moyenne` — d'abord l'indice du tableau, puis le champ.

## 4. Structure et fonctions

```c
void afficher(Etudiant e) {
    printf("%s : %.2f\n", e.nom, e.moyenne);
}

float moyenneClasse(Etudiant t[], int n) {
    float s = 0;
    for (int i = 0; i < n; i++) s += t[i].moyenne;
    return s / n;
}
```

## À retenir

- `struct` = créer son **propre type** composé.
- Accès aux champs avec `.`
- Tableau de structures + fonctions = la base de tout programme de gestion (notes, produits, bibliothèque…).

➡️ Exercice associé : `exercices/exo12-gestion-notes-structures.c`
➡️ Application complète : `mini-projets/gestion-etudiants.c`
