## Définition des règles de l'exécutable 🚀

La création d'un exécutable à partir de votre code source est une étape cruciale.  Le `Makefile` automatise ce processus, assurant que votre programme est compilé correctement et efficacement.  Vous allez définir les règles pour transformer vos fichiers sources en un programme exécutable.

## Structure de base d'une règle

Une règle de base dans un `Makefile` se présente comme suit :

```makefile
cible: dépendances
	commande
```

La *cible* est le fichier que vous souhaitez créer (ici, l'exécutable). Les *dépendances* sont les fichiers nécessaires pour créer la cible (vos fichiers `.o`). La *commande* est l'instruction à exécuter pour créer la cible.  Par exemple, pour créer un exécutable nommé `main`, vous pourriez avoir :

```makefile
main: main.o iter.o
	g++ -Wall -Wextra -Werror -std=c++98 main.o iter.o -o main
```

Ici, `main` dépend de `main.o` et `iter.o`. La commande utilise `g++` pour lier ces fichiers objets et créer l'exécutable `main`.  N'oubliez pas l'indentation avec une tabulation avant la commande !

## Automatisation avec les variables 🤖

Pour rendre votre `Makefile` plus flexible, utilisez des variables.  Par exemple :

```makefile
NAME = main
CC = g++
CFLAGS = -Wall -Wextra -Werror -std=c++98
OBJS = main.o iter.o

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
```

Ici, `NAME` stocke le nom de l'exécutable, `CC` le compilateur, `CFLAGS` les drapeaux de compilation, et `OBJS` la liste des fichiers objets.  Cela facilite la modification du nom de l'exécutable ou l'ajout de fichiers objets.  L'utilisation de variables rend votre `Makefile` plus lisible et maintenable.

## Gestion des dépendances implicites ✨

Pour une gestion plus robuste, vous pouvez utiliser des règles implicites.  Par exemple, pour compiler un fichier `.cpp` en `.o`, vous pouvez utiliser :

```makefile
%.o: %.cpp iter.hpp
	$(CC) $(CFLAGS) -c $< -o $@
```

Ici, `%.o` signifie "n'importe quel fichier `.o`". `%.cpp` signifie "le fichier `.cpp` correspondant".  `$<` représente la première dépendance (le fichier `.cpp`), et `$@` représente la cible (le fichier `.o`).  `iter.hpp` est ajouté comme dépendance pour s'assurer que les fichiers `.cpp` sont recompilés si l'en-tête est modifié.  Cela garantit que votre code est toujours à jour.

## Exemple complet 💡

Voici un exemple complet de règle pour générer l'exécutable :

```makefile
NAME = main
CC = g++
CFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp iter.cpp
OBJS = $(SRCS:.cpp=.o)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp iter.hpp
	$(CC) $(CFLAGS) -c $< -o $@
```

Dans cet exemple, `SRCS` contient la liste des fichiers sources, et `OBJS` est dérivé de `SRCS` en remplaçant `.cpp` par `.o`.  Cela rend le `Makefile` encore plus dynamique et facile à maintenir.  N'oubliez pas de tester votre `Makefile` pour vous assurer qu'il fonctionne comme prévu ! 😃

[Visit StudyRaid](https://app.studyraid.com/en/read/79319/3731062/regles-de-generation-de-lexecutable)
