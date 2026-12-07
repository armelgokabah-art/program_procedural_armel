# Labo 2 - Structurer son code

Rendre un programme lisible, le découper en fonctions puis en fichiers
`.c` / `.h`, et compiler avec un Makefile. Les exercices 2.2 à 2.8
reprennent le programme de notes du labo 1 (exercice 1.5).

## Les exercices

| Fichier ou dossier | Exercice | Contenu |
| --- | --- | --- |
| `ex2_1_lisibilite.c` | 2.1 | Code réindenté, noms clairs, constante `NOTE_REUSSITE` |
| `ex2_2_fonctions.c` | 2.2 | Le programme de notes découpé en 5 fonctions |
| `ex2_3_portee.c` | 2.3 | Variable locale, `static` et globale, avec ma prédiction |
| `ex2_4_module/` | 2.4 | Les calculs déplacés dans `stats.h` et `stats.c` |
| `ex2_5_gardes/` | 2.5 | `point.h` inclus deux fois, protégé par une garde |
| `ex2_6_compilation/` | 2.6 | Compilation en deux étapes avec `gcc -c` |
| `ex2_7_makefile/` | 2.7 | Premier Makefile, une règle par fichier |
| `ex2_8_makefile_variables/` | 2.8 | Makefile avec variables, `all`, `run`, `clean` |
| `ex2_9_saisie/` | 2.9 | Module `saisie` : lire un entier et une chaîne sans erreur |

L'exercice 2.10 (squelette du Network Manager) est dans le dossier
`projet/` à la racine du dépôt.

## 2.1 - Réindenter et renommer

La fonction `f` comptait les notes >= 10. Elle s'appelle maintenant
`compterReussites`, et le 10 est devenu `NOTE_REUSSITE`. Le programme
affiche `3`.

## 2.2 - Découper en fonctions

`saisirNotes`, `moyenne`, `minimum`, `maximum` et `afficherBilan`.
Les fonctions de calcul ne font pas de `printf`, elles renvoient un
résultat. Le `main` fait 4 lignes.

## 2.3 - Portée des variables

```
n=1 local=1 compteur=1
n=2 local=1 compteur=2
n=3 local=1 compteur=3
```

`local` repart de 0 à chaque appel. `n` est `static`, elle garde sa
valeur entre les appels. `compteur` est globale.

## 2.4 - Mon premier module

`stats.h` contient les prototypes, `stats.c` le code des fonctions.
`main.c` fait `#include "stats.h"`.

```
gcc -std=c11 -Wall -Wextra main.c stats.c -o notes
```

## 2.5 - Les gardes d'inclusion

`point.h` est inclus dans `main.c` et aussi dans `geo.h`. Sans garde,
gcc donne :

```
point.h:3:3: error: conflicting types for 'Point'
```

Avec `#ifndef POINT_H` / `#define POINT_H` / `#endif`, le contenu n'est
lu qu'une fois et ça compile.

## 2.6 - Compilation séparée à la main

```
gcc -std=c11 -Wall -Wextra -c stats.c     -> stats.o
gcc -std=c11 -Wall -Wextra -c main.c      -> main.o
gcc main.o stats.o -o notes               -> l'exécutable
```

Si on lie sans `stats.o` :

```
gcc main.o -o notes
undefined reference to `moyenne'
```

`main.o` appelle `moyenne`, mais le code de cette fonction est dans
`stats.o`. L'éditeur de liens ne le trouve pas.

## 2.7 - Premier Makefile

Une règle pour chaque `.o` et une pour l'exécutable. Quand on modifie
seulement `stats.c`, `make` recompile seulement `stats.o` puis refait
`notes`. `main.o` n'est pas recompilé.

## 2.8 - Un Makefile réutilisable

Variables `CC`, `CFLAGS`, `OBJ`, `EXE`, et la règle `%.o: %.c` pour ne
pas écrire une règle par fichier. `all`, `run` et `clean` sont déclarées
avec `.PHONY` parce que ce ne sont pas des fichiers.

```
make          compile
make run      compile et lance
make clean    supprime les .o et l'exécutable
```

Les commandes d'une règle commencent par une tabulation, pas des espaces.

## 2.9 - Module de saisie sécurisée

- `lireEntier(invite, min, max)` redemande tant que la saisie n'est pas un
  entier entre min et max. Après chaque saisie, le reste de la ligne est
  vidé, sinon des lettres bloqueraient le `scanf` suivant.
- `lireChaine(invite, dest, taille)` lit une ligne avec `fgets`, sans
  dépasser `taille`, et retire le `\n` final.

```
Choix (0-5) : abc
Valeur invalide.
Choix (0-5) : 9
Valeur invalide.
Choix (0-5) : 3
```
