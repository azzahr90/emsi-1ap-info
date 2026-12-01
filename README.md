# 🎓 EMSI 1AP Info — Kit de survie en Algorithmique & Langage C

Bienvenue ! Ce dépôt est un **kit de révision complet** pour les étudiants de **1ʳᵉ Année Préparatoire (1AP) — filière Informatique** à l'EMSI.

Il regroupe, au même endroit :
- 📚 des **résumés de cours** clairs et courts (l'essentiel à retenir avant un contrôle ou un examen),
- 💻 des **exercices corrigés en langage C**, prêts à compiler et à exécuter,
- 🚀 un **mini-projet** complet, du type de ceux demandés en fin de module.

> 🎯 Objectif : comprendre les bases de l'algorithmique et du C **par la pratique**, pas par cœur.

---

## 📂 Contenu du dépôt

### 1. Cours — `cours/`
| # | Chapitre | Ce que tu vas apprendre |
|---|----------|------------------------|
| 01 | [Variables & types de données](cours/01-variables-types.md) | `int`, `float`, `char`, `printf`, `scanf` |
| 02 | [Les conditions](cours/02-conditions.md) | `if / else`, `switch`, opérateurs logiques |
| 03 | [Les boucles](cours/03-boucles.md) | `for`, `while`, `do...while`, `break`, `continue` |
| 04 | [Les tableaux](cours/04-tableaux.md) | tableaux 1D et 2D, parcours, recherche, tri |
| 05 | [Les fonctions](cours/05-fonctions.md) | déclarer, appeler, passage par valeur |
| 06 | [Les pointeurs](cours/06-pointeurs.md) | adresses, `&`, `*`, pointeurs et tableaux |
| 07 | [Les chaînes de caractères](cours/07-chaines.md) | `char tab[]`, `string.h` |
| 08 | [Les structures](cours/08-structures.md) | `struct`, tableaux de structures |
| 09 | [Les fichiers](cours/09-fichiers.md) | `fopen`, `fprintf`, `fscanf`, modes d'ouverture |

### 2. Exercices corrigés — `exercices/`
12 programmes C complets, avec la solution expliquée en commentaires :

| # | Exercice | Notions |
|---|----------|---------|
| 01 | Affichage et variables | `printf`, types de base |
| 02 | Permutation de deux variables | variable temporaire |
| 03 | Parité et maximum | conditions |
| 04 | Calculatrice simple | `switch` |
| 05 | Table de multiplication | boucle `for` |
| 06 | Somme et moyenne d'une série | boucle `while`, compteur |
| 07 | Nombre premier | boucles, drapeau (flag) |
| 08 | Recherche dans un tableau | tableaux, recherche linéaire |
| 09 | Tri à bulles | tableaux, tri |
| 10 | Factorielle (fonction) | fonctions, récursivité |
| 11 | Échange avec pointeurs | pointeurs |
| 12 | Gestion de notes (structures) | `struct`, tableaux de structures |

### 3. Mini-projet — `mini-projets/`
**Gestion d'étudiants** : un programme C complet (menu, ajout, affichage, recherche, moyenne de classe, sauvegarde dans un fichier texte). C'est le modèle parfait pour préparer ton projet de fin de module.

---

## ▶️ Comment compiler et exécuter

Tu as besoin d'un compilateur C (`gcc`). Sous Windows : installe **MinGW** ou utilise **Code::Blocks** / **Dev-C++**. Sous Linux/Mac, `gcc` est souvent déjà là.

```bash
# Compiler un exercice
gcc exercices/exo03-parite-max.c -o exo03

# L'exécuter
./exo03        # Linux / Mac
exo03.exe      # Windows
```

Pour compiler **tous** les exercices d'un coup :

```bash
for f in exercices/*.c; do gcc "$f" -o "build/$(basename "$f" .c)"; done
```

---

## 🗺️ Par où commencer ?

1. Lis le résumé du chapitre dans `cours/`.
2. Essaie de faire l'exercice correspondant **sans regarder la solution**.
3. Compare avec le fichier corrigé, compile, exécute, modifie les valeurs pour expérimenter.
4. Quand tu maîtrises les bases, attaque le mini-projet.

## 🤝 Contribuer

Tu es étudiant à l'EMSI et tu veux ajouter un exercice, corriger une erreur ou partager ton résumé ?
Fork le dépôt, fais ta modification et ouvre une **Pull Request**. Toute contribution utile aux autres étudiants est la bienvenue !

---

*Bonne révision et bon courage pour les examens ! 🍀*
