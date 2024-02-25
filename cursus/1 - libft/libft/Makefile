# Arguments
NAME		= libft.a
CFLAGS		= -Wall -Wextra -Werror

# Sources
OBJ_FILES	= ft_isascii.o

all: ${NAME}

${NAME}: ${OBJ_FILES}
	cc ${CFLAGS} -c -I . ${OBJ_FILES} -o ${NAME}
	ar rcs ${NAME} ${OBJ_FILES}

ft_isascii.o: ft_isascii.c
	cc ${CFLAGS} -c ft_isascii.c -o ft_isascii.o

clean:
	rm -rf *.o

# Suppression de l'executable
fclean:
	rm -rf ${NAME}

re: fclean all

# Indispensable pour s'assurer que Make ne va pas les confendre avec
# les fichiers qui existeraient deja de ces meme noms (fclean, clean, all, re)
.PHONY: all clean fclean re
