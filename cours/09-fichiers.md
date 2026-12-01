# Chapitre 09 — Les fichiers

Les données d'un programme disparaissent à sa fermeture. Les **fichiers** permettent de les **conserver** sur le disque.

## 1. Ouvrir un fichier : `fopen`

```c
FILE *f = fopen("notes.txt", "w");   // "w" = écriture
if (f == NULL) {
    printf("Erreur d'ouverture du fichier\n");
    return 1;
}
```

⚠️ **Toujours tester** si `fopen` renvoie `NULL` (fichier introuvable, pas de droits…).

## 2. Les modes d'ouverture

| Mode | Signification |
|------|---------------|
| `"r"` | lecture (le fichier doit exister) |
| `"w"` | écriture — **écrase** le fichier s'il existe, le crée sinon |
| `"a"` | ajout (append) — écrit à la fin sans effacer |
| `"r+"` / `"w+"` | lecture + écriture |

## 3. Écrire et lire

Comme `printf` / `scanf`, mais avec un `f` devant et le fichier en premier argument :

```c
fprintf(f, "Sara 15.75\n");            // écrire dans le fichier
fscanf(f, "%s %f", nom, &moyenne);     // lire depuis le fichier
```

Lire **tout** un fichier avec une boucle :

```c
char nom[30];
float moyenne;
while (fscanf(f, "%s %f", nom, &moyenne) == 2) {
    printf("%s : %.2f\n", nom, moyenne);
}
```

`fscanf` renvoie le nombre de valeurs lues : la boucle s'arrête à la fin du fichier.

## 4. Fermer : `fclose`

```c
fclose(f);   // ⚠️ ne jamais oublier : libère le fichier et garantit l'écriture
```

## 5. Exemple complet (sauvegarde + relecture)

```c
#include <stdio.h>

int main() {
    FILE *f = fopen("test.txt", "w");
    if (f == NULL) return 1;
    fprintf(f, "Bonjour EMSI\n");
    fclose(f);

    char ligne[100];
    f = fopen("test.txt", "r");
    if (f == NULL) return 1;
    fgets(ligne, 100, f);
    printf("Lu : %s", ligne);
    fclose(f);
    return 0;
}
```

## À retenir

- Cycle de vie : `fopen` → lire/écrire → `fclose`.
- Tester `NULL` après chaque `fopen`.
- `"w"` efface, `"a"` ajoute, `"r"` lit.

➡️ Application complète : le mini-projet `mini-projets/gestion-etudiants.c` sauvegarde les étudiants dans `etudiants.txt`.
