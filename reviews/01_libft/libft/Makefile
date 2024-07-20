NAME = libft.a
CC = gcc
CFLAGS = -Wextra -Wall -Werror
SRC_FILES = ft_isalpha.c \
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
		ft_strlcat.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJ_FILES)
	$(AR) rcs $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_FILES)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
