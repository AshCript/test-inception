# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/02/25 09:31:37 by as-rakot          #+#    #+#              #
#    Updated: 2024/02/25 16:57:37 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Arguments
NAME		= libft.a
CFLAGS		= -Wall -Wextra -Werror -I.

# Sources
SRC_FILES	=	ft_isalpha.c \
				ft_isdigit.c \
				ft_isalnum.c \
				ft_isascii.c \
				ft_isprint.c \
				ft_strlen.c \
				ft_memset.c \
				ft_bzero.c \
				ft_memcpy.c \
				ft_memmove.c \
				ft_strlcpy.c \
				ft_strlcat.c \
				ft_toupper.c \
				ft_tolower.c \
				ft_strchr.c

OBJ_FILES	= 	ft_isalpha.o \
				ft_isdigit.o \
				ft_isalnum.o \
				ft_isascii.o \
				ft_isprint.o \
				ft_strlen.o \
				ft_memset.o \
				ft_bzero.o \
				ft_memcpy.o \
				ft_memmove.o \
				ft_strlcpy.o \
				ft_strlcat.o \
				ft_toupper.o \
				ft_tolower.o \
				ft_strchr.o
all: $(NAME)

$(NAME): $(OBJ_FILES) libft.h
	#cc $(CFLAGS) -c $(OBJ_FILES) -o $(NAME)
	ar rcs $(NAME) $(OBJ_FILES)

ft_isalpha.o: ft_isalpha.c
	gcc $(CFLAGS) -c ft_isalpha.c -o ft_isalpha.o

ft_isdigit.o: ft_isdigit.c
	gcc $(CFLAGS) -c ft_isdigit.c -o ft_isdigit.o

ft_isalnum.o: ft_isalnum.c
	gcc $(CFLAGS) -c ft_isalnum.c -o ft_isalnum.o

ft_isascii.o: ft_isascii.c
	gcc $(CFLAGS) -c ft_isascii.c -o ft_isascii.o

ft_isprint.o: ft_isprint.c
	gcc $(CFLAGS) -c ft_isprint.c -o ft_isprint.o

ft_strlen.o: ft_strlen.c
	gcc $(CFLAGS) -c ft_strlen.c -o ft_strlen.o

ft_memset.o: ft_memset.c
	gcc $(CFLAGS) -c ft_memset.c -o ft_memset.o

ft_bzero.o: ft_bzero.c
	gcc $(CFLAGS) -c ft_bzero.c -o ft_bzero.o

ft_memcpy.o: ft_memcpy.c
	gcc $(CFLAGS) -c ft_memcpy.c -o ft_memcpy.o

ft_memmove.o: ft_memmove.c
	gcc $(CFLAGS) -c ft_memmove.c -o ft_memmove.o

ft_strlcpy.o: ft_strlcpy.c
	gcc $(CFLAGS) -c ft_strlcpy.c -o ft_strlcpy.o

ft_strlcat.o: ft_strlcat.c
	gcc $(CFLAGS) -c ft_strlcat.c -o ft_strlcat.o

ft_toupper.o: ft_toupper.c
	gcc $(CFLAGS) -c ft_toupper.c -o ft_toupper.o

ft_tolower.o: ft_tolower.c
	gcc $(CFLAGS) -c ft_tolower.c -o ft_tolower.o

ft_strchr.o: ft_strchr.c
	gcc $(CFLAGS) -c ft_strchr.c -o ft_strchr.o

# bonus:

clean:
	rm -rf *.o

# Suppression de l'executable
fclean: clean
	rm -rf $(NAME)

re: fclean all

# Indispensable pour s'assurer que Make ne va pas les confendre avec
# les fichiers qui existeraient deja de ces meme noms (fclean, clean, all, re)
.PHONY: all clean fclean re
