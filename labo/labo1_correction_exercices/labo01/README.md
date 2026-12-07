# Labo 1 - Rappels du langage C

Dix petits programmes pour revoir les bases du C : conditions, boucles,
tableaux et fonctions. Un fichier par exercice.

## Compiler un exercice

```
gcc -std=c11 -Wall -Wextra -Wpedantic ex1_1_calculatrice.c -o calculatrice
./calculatrice
```

Tous les fichiers compilent sans avertissement.

## Les exercices

| Fichier | Exercice | Ce qu'il fait |
| --- | --- | --- |
| `ex1_1_calculatrice.c` | 1.1 | Menu avec + - * /, refuse la division par zéro |
| `ex1_2_pair_impair.c` | 1.2 | Pair ou impair, multiple de 3, de 5, des deux ou d'aucun |
| `ex1_3_devinette.c` | 1.3 | Trouver un nombre entre 1 et 100, compte les essais |
| `ex1_4_convertisseur.c` | 1.4 | °C en °F, km en miles, kg en livres |
| `ex1_5_notes.c` | 1.5 | Moyenne, min, max et réussites d'une série de notes |
| `ex1_6_tables.c` | 1.6 | Table d'un nombre ou grille 10 x 10 |
| `ex1_7_compte.c` | 1.7 | Dépôt, retrait et solde d'un compte |
| `ex1_8_recherche.c` | 1.8 | Première position et nombre d'apparitions d'une valeur |
| `ex1_9_pierre_papier_ciseaux.c` | 1.9 | Partie en 3 manches gagnantes |
| `ex1_10_taches.c` | 1.10 | Liste de 20 tâches : ajouter, afficher, marquer, supprimer |

## Remarques

- **1.2** : le cas « multiple de 3 et de 5 » est testé en premier, sinon
  il ne serait jamais atteint.
- **1.3** : `srand(time(NULL))` est appelé une seule fois, au début.
- **1.4** et **1.8** : les fonctions calculent et renvoient un résultat,
  c'est le `main` qui affiche.
- **1.5** : le minimum et le maximum partent de la première note, pas de 0.
- **1.6** : `%4d` donne 4 colonnes à chaque nombre pour aligner la grille.
- **1.7** : un retrait plus grand que le solde est refusé. Seules les
  opérations réussies sont comptées.
- **1.8** : `rechercher` renvoie -1 si la valeur n'est pas dans le tableau.
- **1.9** : le joueur gagne si `(joueur - ordi + 3) % 3 == 1`.
- **1.10** : `fgets` lit la tâche avec les espaces. Pour supprimer, on
  décale les tâches suivantes d'une case avec `strcpy`.

## Exemple (1.8)

```
Tableau : 4 8 15 16 23 42 8 4 8 1
Valeur : 8
Premiere occurrence : indice 1
Occurrences : 3
```
