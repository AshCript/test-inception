# COMPRENRE LE MAKEFILE <sub>v1.0</sub>

## PARTIE I : $<, $@, $^, $() et ${}.

```makefile
# 1. Variables
NAME = mon_programme
SRC = main.c utils.c autres.c
OBJ = $(SRC:%.c=%.o)
CC = gcc
CFLAGS = -Wall -Wextra -Werror

# 2. Règle par defaut (all)
all: $(NAME)

# 3. Lien de l'exécutable
$(NAME): $(OBJ)
    $(CC) $(CFLAGS) -o $@ $^

# 4. Création de la bibliothèque satique s'il y en a.

# 5. Compilation des fichiers
%.o: %.c
    $(CC) $(CFLAGS) -c $< -o $@

# 6. Nettoyage des fichiers objets
clean:
    rm -f $(OBJ)

# 7. Nettoyage complet (fichiers objets et exécutables)
fclean: clean
    rm -f $(NAME)

# 8. Refaire la compilation
re: fclean all

# 9. Déclaration des cibles phony
.PHONY: all clean fclean re

```

<br/>

### **Signification des symboles `$<`, `$@`, et `$^`**

Ces symboles sont appelés **variables automatiques** dans un Makefile. Elles sont utilisées pour représenter des parties des règles dans le Makefile.

-   **`$<`** : Représente la **première dépendance** d'une règle.
    
    -   Exemple : Si tu as la règle suivante :
        
        ```makefile
        fichier.o: fichier.c fichier.h
            gcc -c $<
        
        ```
        
        Ici, `$<` est égal à `fichier.c`, la première dépendance.
-   **`$@`** : Représente le **nom de la cible**.
    
    -   Exemple : Si tu as cette règle :
        
        ```makefile
        fichier.o: fichier.c fichier.h
            gcc -o $@ -c fichier.c
        
        ```
        
        Ici, `$@` est égal à `fichier.o`, le nom de la cible.
-   **`$^`** : Représente **toutes les dépendances**.
    
    -   Exemple : Si tu as cette règle :
        
        ```makefile
        fichier.o: fichier.c fichier.h
            gcc -c $^
        
        ```
        
        Ici, `$^` est égal à `fichier.c fichier.h`, la liste complète des dépendances.

----------

<br/><br/>

### **Différence entre `${}` et `$()`**

Les deux servent à référencer une **variable** dans un Makefile, mais il y a quelques subtilités :

1.  **`${}`** :
    
    -   C'est une syntaxe **plus courante dans les scripts shell**. Elle est aussi utilisable dans un Makefile.
    -   Exemple :
        
        ```makefile
        SRC_FILES := main.c utils.c
        OBJECTS := ${SRC_FILES:.c=.o}
        
        ```
        
        Ici, `${SRC_FILES:.c=.o}` remplace l'extension `.c` par `.o`.
2.  **`$()`** :
    
    -   C'est la syntaxe **native** et plus souvent utilisée dans les Makefiles.
    -   Exemple :
        
        ```makefile
        SRC_FILES := main.c utils.c
        OBJECTS := $(SRC_FILES:.c=.o)
        
        ```
        
        Cela fait exactement la même chose que `${}`.

3.  **Différence principale** :
    
    -   `${}` est parfois nécessaire dans des cas où il pourrait y avoir une confusion entre le nom de la variable et des caractères adjacents. Par exemple :
        
        ```makefile
        VAR = hello
        RESULT = ${VAR}world
        
        ```
        
        Sans les accolades, `$(VAR)world` serait interprété comme une variable nommée `VARworld`, ce qui ne fonctionnerait pas.

----------

### **Résumé : Quand utiliser quoi ?**

-   Utilise **`$()`** dans les Makefiles pour une ***syntaxe standard et compatible***.
-   Utilise **`${}`** si tu veux ***éviter une ambiguïté*** ou si tu es dans un contexte shell en dehors d'un Makefile.

<br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/>

## PARTIE II : Structures du projet et du Makefile.

Créer un **Makefile** efficace pour un projet en C peut sembler intimidant, mais en suivant une structure claire, cela devient simple. Voici un **résumé des points essentiels** à toujours retenir :

----------

### **1. Définir les bases (Variables de projet)**

Commence par définir des variables pour rendre ton Makefile flexible et facile à modifier :

-   **Nom de l'exécutable** :
    
    ```makefile
    NAME = mon_programme
    
    ```
    
-   **Fichiers sources** :
    
    ```makefile
    SRC = main.c utils.c autres.c
    
    ```
    
-   **Répertoires spécifiques** :
    
    ```makefile
    SRC_DIR = src
    OBJ_DIR = obj
    INC_DIR = includes
    
    ```
    
-   **Options de compilation** :
    
    ```makefile
    CC = gcc
    CFLAGS = -Wall -Wextra -Werror -I$(INC_DIR)
    
    ```
    

### **2. Règles de base**

Un Makefile repose sur des **règles** structurées :

#### **Syntaxe :**

```makefile
cible: dépendances
    commande

```

-   La **cible** est le fichier que tu veux créer.
-   Les **dépendances** sont les fichiers nécessaires pour générer la cible.
-   La **commande** est la ligne (avec une **tabulation**) pour construire la cible.

### **3. Règle principale (`all`)**

La règle `all` est celle par défaut, qui construit ton projet :

```makefile
all: $(NAME)

$(NAME): $(OBJ)
    $(CC) $(CFLAGS) -o $@ $^

```

-   **`$(NAME)`** : Le nom de l'exécutable.
-   **`$(OBJ)`** : Les fichiers objets générés depuis les fichiers sources.

### **4. Générer les fichiers objets (`.o`)**

Ajoute une règle générique pour compiler les fichiers `.c` en `.o` :

```makefile
OBJ = $(SRC:%.c=$(OBJ_DIR)/%.o)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
    mkdir -p $(OBJ_DIR)
    $(CC) $(CFLAGS) -c $< -o $@

```

-   `$(SRC:%.c=$(OBJ_DIR)/%.o)` : Transforme chaque fichier `.c` en fichier `.o` dans le répertoire `obj`.
-   `$<` : La première dépendance (le fichier source `.c`).
-   `$@` : Le fichier cible (le fichier objet `.o`).

### **5. Ajouter des règles supplémentaires**

Ajoute ces règles pour faciliter la gestion de ton projet :

#### **Nettoyer les fichiers objets et temporaires :**

```makefile
clean:
    rm -rf $(OBJ_DIR)

fclean: clean
    rm -f $(NAME)

```

#### **Recompiler proprement :**

```makefile
re: fclean all

```

### **6. Toujours inclure des _phony targets_**

Ces cibles ne correspondent pas à des fichiers ; cela évite des conflits avec des fichiers portant les mêmes noms :

```makefile
.PHONY: all clean fclean re

```

<br/>

### **7. Ordre à suivre pour créer un Makefile**

1.  **Lister les fichiers et options** : Nom de l'exécutable, répertoires, fichiers sources, options de compilation.
2.  **Commencer par la règle `all`** qui appelle l'exécutable.
3.  **Ajouter la règle pour compiler les `.o` à partir des `.c`.**
4.  **Créer les règles de nettoyage (`clean`, `fclean`, `re`).**
5.  **Tester et ajuster.**

### **8. Un exemple minimal pour un projet simple**

```makefile
NAME = mon_programme
SRC = main.c utils.c autres.c
OBJ = $(SRC:%.c=%.o)
CC = gcc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
    $(CC) $(CFLAGS) -o $@ $^

%.o: %.c
    $(CC) $(CFLAGS) -c $< -o $@

clean:
    rm -f $(OBJ)

fclean: clean
    rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

```

----------

### **9. Bonnes pratiques**

-   Toujours utiliser des **variables automatiques** (`$@`, `$<`, `$^`) pour éviter de répéter les noms de fichiers.
-   Sépare les répertoires pour les sources (`src`), les objets (`obj`), et les fichiers d'inclusion (`includes`).
-   Ajoute des commentaires pour expliquer chaque règle, surtout pour les projets complexes.

Si on suit cette approche, on sera capable de créer des Makefiles clairs, efficaces et maintenables !

### 10. Remarques

```makefile
%.o: %.c
    $(CC) $(CFLAGS) -c $< -o $@
```

Dans cet exemple, on utilise `$<` et non `$^` pour une **raison importante liée au contexte de compilation des fichiers objets individuels**.

### **Différence entre `$<` et `$^` :**

-   **`$<`** : Représente **la première dépendance** (ici, le fichier source `.c` à compiler).
-   **`$^`** : Représente **toutes les dépendances** d'une cible (dans le cas d’un fichier `.o`, cela inclurait aussi des headers s’ils étaient spécifiés).

### **Pourquoi `$<` dans ce cas ?**

Lorsqu’on compile un fichier objet individuel avec une commande comme :

```bash
gcc -Wall -Wextra -Werror -c src/main.c -o obj/main.o

```

-   Le fichier source (`main.c`) est **la seule dépendance importante**. C'est donc `$<` qui est utilisé pour représenter ce fichier.
-   `$^` serait inutile ici car il inclurait **toutes les dépendances** (ce qui n’est pas nécessaire pour cette règle spécifique).

----------

### **Exemple concret :**

Prenons cette règle du Makefile :

```makefile
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

```

<br/>

#### Analyse :

1.  **Cible** : `$(OBJ_DIR)/main.o`  
    → C'est le fichier objet qui sera généré.
    
2.  **Dépendance** : `$(SRC_DIR)/main.c`  
    → C'est le fichier source à compiler.
    
3.  **Commande** :
    
    -   `mkdir -p $(OBJ_DIR)` : Crée le dossier pour les objets s'il n'existe pas.
    -   `$(CC) $(CFLAGS) -c $< -o $@` :
        -   `$<` = `$(SRC_DIR)/main.c` (le fichier source, première dépendance).
        -   `$@` = `$(OBJ_DIR)/main.o` (le fichier objet cible).

----------

### **Pourquoi pas `$^` ici ?**

Si on utilisait `$^`, cela inclurait toutes les dépendances (par exemple : `main.c` et des headers éventuels comme `main.h`). **La commande de compilation deviendrait incorrecte**, car GCC ne sait pas compiler un fichier `.o` à partir de plusieurs fichiers sources ou headers. Exemple de commande **erronée** avec `$^` :

```bash
gcc -Wall -Wextra -Werror -c main.c main.h -o main.o

```

Cela provoquerait une erreur car **GCC n’attend qu’un seul fichier** `.c` pour `-c`.

----------

### **Quand utiliser `$^` alors ?**

On utilise `$^` pour les cibles qui nécessitent **toutes les dépendances**. Exemple typique : lier tous les objets pour créer l’exécutable final :

```makefile
$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@

```

-   Ici, `$^` représente tous les fichiers objets nécessaires pour générer l’exécutable.

----------

### **Conclusion**

On utilise `$<` dans cette règle parce qu’un fichier `.o` est généré à partir d’**une seule dépendance principale** (le fichier source `.c`). `$^` est réservé aux cas où plusieurs dépendances sont nécessaires pour générer une cible.

<br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/>

## PARTIE III : Exemples.

### Exemple 1 : Utilisation de Wildcard.

Voici un exemple de **Makefile avancé** qui applique les bonnes pratiques pour un projet C avec une structure plus complexe :

----------

### **Structure de projet**

Imaginons une structure de projet classique :

```bash
mon_projet/
├── includes/        # Les fichiers d'en-tête (.h)
│   └── mon_projet.h
├── src/             # Les fichiers sources (.c)
│   ├── main.c
│   ├── utils.c
│   └── autres.c
├── obj/             # Les fichiers objets (.o) générés (créé automatiquement)
├── lib/             # Une bibliothèque externe (par exemple `libft`)
│   └── libft.a
├── Makefile         # Le Makefile
└── README.md        # Documentation

```

----------

### **Exemple de Makefile Avancé**

```makefile
# Nom de l'exécutable
NAME = mon_projet

# Répertoires
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = includes
LIB_DIR = lib

# Fichiers et bibliothèques
SRC = $(wildcard $(SRC_DIR)/*.c)   # Trouve automatiquement tous les .c dans src/
OBJ = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
LIBFT = $(LIB_DIR)/libft.a

# Options de compilation
CC = gcc
CFLAGS = -Wall -Wextra -Werror -I$(INC_DIR)

# Règles phony (pour éviter les conflits)
.PHONY: all clean fclean re

# Compilation principale
all: $(NAME)

# Génération de l'exécutable
$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) -o $@ $^ -L$(LIB_DIR) -lft

# Compilation des fichiers objets
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(OBJ_DIR)   # Crée le dossier obj si nécessaire
	$(CC) $(CFLAGS) -c $< -o $@

# Compilation de la libft (si elle existe)
$(LIBFT):
	$(MAKE) -C $(LIB_DIR)

# Nettoyage des fichiers objets
clean:
	rm -rf $(OBJ_DIR)
	$(MAKE) -C $(LIB_DIR) clean

# Nettoyage complet (objets + exécutable)
fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIB_DIR) fclean

# Recompilation complète
re: fclean all

```

----------

### **Explications des bonnes pratiques**

1.  **Utilisation de `wildcard`** :
    
    -   La commande `$(wildcard $(SRC_DIR)/*.c)` détecte automatiquement tous les fichiers `.c` dans le répertoire `src/`, ce qui évite de devoir lister les fichiers manuellement.
2.  **Séparation des fichiers objets dans un répertoire (`obj/`)** :
    
    -   Les fichiers objets `.o` sont placés dans `obj/` pour garder le répertoire propre.
3.  **Création automatique du répertoire `obj/`** :
    
    -   Avant de compiler un fichier `.o`, le répertoire `obj/` est créé si nécessaire avec `mkdir -p $(OBJ_DIR)`.
4.  **Compilation d'une bibliothèque externe (`libft`)** :
    
    -   La règle inclut la compilation de la bibliothèque avec `$(MAKE) -C $(LIB_DIR)` pour s'assurer qu'elle est toujours à jour.
5.  **Lien avec une bibliothèque dynamique ou statique** :
    
    -   Le drapeau `-L$(LIB_DIR) -lft` indique au compilateur de chercher la bibliothèque `libft.a` dans le répertoire `lib/`.
6.  **Variables automatiques** :
    
    -   `$(OBJ)` génère automatiquement les fichiers `.o` à partir des `.c`.
    -   `$@` (cible) et `$^` (toutes les dépendances) rendent les commandes dynamiques.
7.  **Règles phony** :
    
    -   L'utilisation de `.PHONY` empêche les conflits avec des fichiers portant les mêmes noms que les cibles (comme `clean` ou `all`).
8.  **Nettoyage propre** :
    
    -   La règle `clean` supprime les fichiers objets.
    -   La règle `fclean` supprime aussi l'exécutable.

----------

### **Exemple de compilation avec le Makefile**

-   **Compiler tout** :
    
    ```bash
    make
    
    ```
    
-   **Nettoyer les objets** :
    
    ```bash
    make clean
    
    ```
    
-   **Supprimer tout (objets + exécutable)** :
    
    ```bash
    make fclean
    
    ```
    
-   **Recompiler depuis zéro** :
    
    ```bash
    make re
    
    ```
    

----------

### **Points d'amélioration possibles**

-   Ajouter un fichier `.gitignore` pour ignorer les fichiers générés (`obj/`, `mon_projet`, etc.).
-   Détecter automatiquement les fichiers d'en-tête pour régénérer les objets si un fichier `.h` change :
    
    ```makefile
    $(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(INC_DIR)/mon_projet.h
    
    ```
    
### Exemple 2 : Sans utilisation de Wildcard.

Voici une version légèrement modifiée et **plus explicite** du Makefile précédent, **sans utiliser `wildcard`** pour détecter automatiquement les fichiers sources. Tous les fichiers sources sont listés manuellement dans une variable.

----------

### **Exemple de Makefile avancé (sans `wildcard`)**

```makefile
# Nom de l'exécutable
NAME = mon_projet

# Répertoires
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = includes
LIB_DIR = lib

# Fichiers sources listés manuellement
SRC = $(SRC_DIR)/main.c \
      $(SRC_DIR)/utils.c \
      $(SRC_DIR)/autres.c

# Fichiers objets correspondants
OBJ = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

# Nom de la bibliothèque
LIBFT = $(LIB_DIR)/libft.a

# Options de compilation
CC = gcc
CFLAGS = -Wall -Wextra -Werror -I$(INC_DIR)

# Règles phony (pour éviter les conflits)
.PHONY: all clean fclean re

# Règle principale
all: $(NAME)

# Génération de l'exécutable
$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) -o $@ $^ -L$(LIB_DIR) -lft

# Génération des fichiers objets
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

# Compilation de la bibliothèque externe
$(LIBFT):
	$(MAKE) -C $(LIB_DIR)

# Nettoyage des fichiers objets
clean:
	rm -rf $(OBJ_DIR)
	$(MAKE) -C $(LIB_DIR) clean

# Nettoyage complet
fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIB_DIR) fclean

# Recompilation complète
re: fclean all

```

----------

### **Explications et points importants**

1.  **Définition explicite des fichiers sources (`SRC`)** :
    
    -   Tous les fichiers `.c` sont listés manuellement :
        
        ```makefile
        SRC = $(SRC_DIR)/main.c \
              $(SRC_DIR)/utils.c \
              $(SRC_DIR)/autres.c
        
        ```
        
    -   Cette méthode est adaptée pour les projets où le nombre de fichiers sources est limité ou ne change pas fréquemment.
        
2.  **Mapping des fichiers objets (`OBJ`)** :
    
    -   Les fichiers `.o` correspondants sont générés en remplaçant `$(SRC_DIR)` par `$(OBJ_DIR)` et `.c` par `.o` :
        
        ```makefile
        OBJ = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
        
        ```
        
3.  **Pas besoin de `wildcard`** :
    
    -   En listant les fichiers manuellement, tu gardes un contrôle précis sur les fichiers à inclure dans la compilation.
4.  **Création des répertoires (`mkdir -p`)** :
    
    -   La commande `mkdir -p $(OBJ_DIR)` garantit que le répertoire des objets existe avant de compiler un fichier source.
5.  **Prise en charge des bibliothèques** :
    
    -   La bibliothèque externe (`libft`) est compilée à l’aide de sa propre règle Makefile.
6.  **Nettoyage propre** :
    
    -   Les règles `clean` et `fclean` permettent de supprimer les fichiers objets et l’exécutable respectivement.
7.  **Exécutable final** :
    
    -   Le programme final est généré avec tous les fichiers objets et la bibliothèque :
        
        ```makefile
        $(CC) $(CFLAGS) -o $@ $^ -L$(LIB_DIR) -lft
        
        ```
        

----------

### **Commandes utiles**

1.  **Compiler tout** :
    
    ```bash
    make
    
    ```
    
2.  **Nettoyer les fichiers objets** :
    
    ```bash
    make clean
    
    ```
    
3.  **Supprimer les fichiers objets et l'exécutable** :
    
    ```bash
    make fclean
    
    ```
    
4.  **Recompiler depuis zéro** :
    
    ```bash
    make re
    
    ```
    

----------

### **Points d’amélioration possibles**

-   Si la liste des fichiers source devient trop longue, tu peux la déplacer dans un fichier dédié (par exemple, un fichier `sources.mk`) que tu inclus dans ton Makefile :
    
    ```makefile
    include sources.mk
    
    ```
    
-   Ajouter des dépendances pour s’assurer que les fichiers objets sont recompilés si les fichiers `.h` changent :
    
    ```makefile
    $(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(INC_DIR)/mon_projet.h
    
    ```

Cette approche, bien qu’explicite, reste **simple, maintenable et flexible** pour les projets C avancés.

### Remarques

On ne peut pas mettre `.PHONY` n'importe où dans le Makefile. **L’emplacement de `.PHONY` dans le fichier peut avoir une importance**, bien qu'il n'ait pas un impact direct sur la compilation en elle-même, il est recommandé de le placer à un endroit précis pour des raisons de clarté et de bonnes pratiques.

### **Emplacement recommandé pour `.PHONY` :**

La directive `.PHONY` doit être placée **avant les règles qui font référence aux cibles phony**, généralement au début du Makefile ou à un endroit où elle est visible pour les règles qu'elle affecte.

#### Exemple :

```makefile
# Définition des cibles phony
.PHONY: all clean fclean re

# Règles principales
all: $(NAME)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

```

### **Pourquoi mettre `.PHONY` au début ?**

1.  **Clarté** : Placer `.PHONY` au début du Makefile aide à comprendre immédiatement quelles cibles sont spéciales et ne correspondent pas à des fichiers réels. Cela rend le fichier plus lisible.
    
2.  **Prévention d'ambiguïtés** : Si une cible phony porte le même nom qu'un fichier réel (par exemple, si vous avez un fichier `clean` dans le dossier de travail et une cible `clean` dans votre Makefile), cela pourrait entraîner des conflits. Mettre `.PHONY` explicitement permet d'éviter que `make` cherche un fichier avec ce nom avant d'exécuter la règle correspondante.
    
3.  **Consistance** : Dans des Makefiles plus grands et complexes, il est plus facile de voir d'un coup d'œil quelles cibles sont spéciales, comme `clean`, `fclean`, `re`, etc.
    

----------

### **Exemples de mauvaises pratiques** :

```makefile
all: $(NAME)

clean:
	rm -rf $(OBJ_DIR)

# .PHONY après les règles
.PHONY: clean

```

Dans ce cas, `clean` est bien une cible phony, mais la directive `.PHONY` est placée après sa définition. Cela pourrait prêter à confusion si le Makefile est plus complexe. Bien que cela fonctionne, il est préférable de mettre `.PHONY` avant.

### **Résumé :**

-   **Mettez `.PHONY` au début** de votre Makefile ou à proximité des cibles qu'il affecte pour une meilleure lisibilité.
-   **Ne mettez pas `.PHONY` après les règles** qu'il est censé affecter, bien que cela soit possible, cela peut rendre le Makefile plus difficile à maintenir.
