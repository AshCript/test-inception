# 1. Variables
NAME = libft.a
CC = gcc
CFLAGS = -Wextra -Wall -Werror
SRC_FILES = # .c
OBJ_FILES = $(SRC_FILES:.c=.o)

# 2. Règle par defaut (all)
all: $(NAME)

# 3. Lien de l'exécutable
$(NAME): $(OBJ_FILES)
	$(CC) -o $@ $^

# 4. Création de la bibliothèque satique s'il y en a.

# 5. Compilation des fichiers
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 6. Déclaration des cibles phony
.PHONY: all clean fclean re

# 7. Nettoyage des fichiers objets
clean:
	rm -f $(OBJ_FILES)

# 8. Nettoyage complet (fichiers objets et exécutables)
fclean: clean
	rm -f $(NAME)

# 9. Refaire la compilation
re: fclean all
