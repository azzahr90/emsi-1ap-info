# 🚀 Mini-projet — Gestion d'étudiants

Un programme C complet de **gestion d'étudiants**, du type des projets demandés en fin de module d'Algorithmique & Langage C (1AP Info).

## Fonctionnalités

| Menu | Action |
|------|--------|
| 1 | Ajouter un étudiant (nom, âge, moyenne) |
| 2 | Afficher tous les étudiants |
| 3 | Rechercher un étudiant par son nom |
| 4 | Statistiques : moyenne de la classe + meilleur étudiant |
| 5 | Sauvegarder dans le fichier `etudiants.txt` |
| 0 | Quitter |

Au démarrage, le programme **charge automatiquement** les étudiants déjà sauvegardés dans `etudiants.txt`.

## Notions utilisées

- **Structures** (`struct Etudiant`) et tableau de structures
- **Fonctions** : une fonction par fonctionnalité
- **Fichiers** : `fopen` / `fprintf` / `fscanf` / `fclose`
- **Chaînes** : `strcmp` pour la recherche par nom
- **Menu** : `do...while` + `switch`

## Compiler et exécuter

```bash
gcc gestion-etudiants.c -o gestion
./gestion
```

## Idées pour aller plus loin (exercice !)

1. Ajouter une option **supprimer un étudiant**.
2. Ajouter une option **trier par moyenne** (réutilise le tri à bulles de l'exercice 09 !).
3. Compter les étudiants **admis** (moyenne ≥ 10) et les **ajournés**.
4. Gérer un **code étudiant** unique et interdire les doublons.

👉 Essaie d'abord par toi-même, c'est le meilleur entraînement pour l'examen de TP.
