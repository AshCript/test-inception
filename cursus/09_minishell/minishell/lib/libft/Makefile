# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/02/25 09:31:37 by as-rakot          #+#    #+#              #
#    Updated: 2025/04/17 07:04:17 by as-rakot         ###   ########.fr        #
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
				ft_strchr.c \
				ft_strrchr.c \
				ft_strncmp.c \
				ft_memchr.c \
				ft_memcmp.c \
				ft_strnstr.c \
				ft_atoi.c \
				ft_calloc.c \
				ft_strdup.c \
				ft_substr.c \
				ft_strjoin.c \
				ft_strtrim.c \
				ft_split.c \
				ft_itoa.c \
				ft_strmapi.c \
				ft_striteri.c \
				ft_putchar_fd.c \
				ft_putstr_fd.c \
				ft_putendl_fd.c \
				ft_putnbr_fd.c

BONUS_SRC	=	ft_lstnew.c \
				ft_lstadd_front.c \
				ft_lstsize.c \
				ft_lstlast.c \
				ft_lstadd_back.c \
				ft_lstdelone.c \
				ft_lstclear.c \
				ft_lstiter.c \
				ft_lstmap.c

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
				ft_strchr.o \
				ft_strrchr.o \
				ft_strncmp.o \
				ft_memchr.o \
				ft_memcmp.o \
				ft_strnstr.o \
				ft_atoi.o \
				ft_calloc.o \
				ft_strdup.o \
				ft_substr.o \
				ft_strjoin.o \
				ft_strtrim.o \
				ft_split.o \
				ft_itoa.o \
				ft_strmapi.o \
				ft_striteri.o \
				ft_putchar_fd.o \
				ft_putstr_fd.o \
				ft_putendl_fd.o \
				ft_putnbr_fd.o \

BONUS_OBJ	=	ft_lstnew.o \
				ft_lstadd_front.o \
				ft_lstsize.o \
				ft_lstlast.o \
				ft_lstadd_back.o \
				ft_lstdelone.o \
				ft_lstclear.o \
				ft_lstiter.o \
				ft_lstmap.o

all: $(NAME)

$(NAME): $(OBJ_FILES) bonus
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

ft_strrchr.o: ft_strrchr.c
	gcc $(CFLAGS) -c ft_strrchr.c -o ft_strrchr.o

ft_strncmp.o: ft_strncmp.c
	gcc $(CFLAGS) -c ft_strncmp.c -o ft_strncmp.o

ft_memchr.o: ft_memchr.c
	gcc $(CFLAGS) -c ft_memchr.c -o ft_memchr.o

ft_memcmp.o: ft_memcmp.c
	gcc $(CFLAGS) -c ft_memcmp.c -o ft_memcmp.o

ft_strnstr.o: ft_strnstr.c
	gcc $(CFLAGS) -c ft_strnstr.c -o ft_strnstr.o

ft_atoi.o: ft_atoi.c
	gcc $(CFLAGS) -c ft_atoi.c -o ft_atoi.o

ft_calloc.o: ft_calloc.c
	gcc $(CFLAGS) -c ft_calloc.c -o ft_calloc.o

ft_strdup.o: ft_strdup.c
	gcc $(CFLAGS) -c ft_strdup.c -o ft_strdup.o

ft_substr.o: ft_substr.c
	gcc $(CFLAGS) -c ft_substr.c -o ft_substr.o

ft_strjoin.o: ft_strjoin.c
	gcc $(CFLAGS) -c ft_strjoin.c -o ft_strjoin.o

ft_strtrim.o: ft_strtrim.c
	gcc $(CFLAGS) -c ft_strtrim.c -o ft_strtrim.o

ft_split.o: ft_split.c
	gcc $(CFLAGS) -c ft_split.c -o ft_split.o

ft_itoa.o: ft_itoa.c
	gcc $(CFLAGS) -c ft_itoa.c -o ft_itoa.o

ft_strmapi.o: ft_strmapi.c
	gcc $(CFLAGS) -c ft_strmapi.c -o ft_strmapi.o

ft_striteri.o: ft_striteri.c
	gcc $(CFLAGS) -c ft_striteri.c -o ft_striteri.o

ft_putchar_fd.o: ft_putchar_fd.c
	gcc $(CFLAGS) -c ft_putchar_fd.c -o ft_putchar_fd.o

ft_putstr_fd.o: ft_putstr_fd.c
	gcc $(CFLAGS) -c ft_putstr_fd.c -o ft_putstr_fd.o

ft_putendl_fd.o: ft_putendl_fd.c
	gcc $(CFLAGS) -c ft_putendl_fd.c -o ft_putendl_fd.o

ft_putnbr_fd.o: ft_putnbr_fd.c
	gcc $(CFLAGS) -c ft_putnbr_fd.c -o ft_putnbr_fd.o

ft_lstnew.o: ft_lstnew.c
	gcc $(CFLAGS) -c ft_lstnew.c -o ft_lstnew.o

ft_lstadd_front.o: ft_lstadd_front.c
	gcc $(CFLAGS) -c ft_lstadd_front.c -o ft_lstadd_front.o

ft_lstsize.o: ft_lstsize.c
	gcc $(CFLAGS) -c ft_lstsize.c -o ft_lstsize.o

ft_lstlast.o: ft_lstlast.c
	gcc $(CFLAGS) -c ft_lstlast.c -o ft_lstlast.o

ft_lstadd_back.o: ft_lstadd_back.c
	gcc $(CFLAGS) -c ft_lstadd_back.c -o ft_lstadd_back.o

ft_lstdelone.o: ft_lstdelone.c
	gcc $(CFLAGS) -c ft_lstdelone.c -o ft_lstdelone.o

ft_lstclear.o: ft_lstclear.c
	gcc $(CFLAGS) -c ft_lstclear.c -o ft_lstclear.o

ft_lstiter.o: ft_lstiter.c
	gcc $(CFLAGS) -c ft_lstiter.c -o ft_lstiter.o

ft_lstmap.o: ft_lstmap.c
	gcc $(CFLAGS) -c ft_lstmap.c -o ft_lstmap.o

bonus: $(BONUS_OBJ)
	ar rcs $(NAME) $(BONUS_OBJ)

clean:
	rm -rf $(OBJ_FILES) $(BONUS_OBJ)

# Suppression de l'executable
fclean: clean
	rm -rf $(NAME)

re: fclean all

# Indispensable pour s'assurer que Make ne va pas les confendre avec
# les fichiers qui existeraient deja de ces meme noms (fclean, clean, all, re)
.PHONY: all clean fclean re
