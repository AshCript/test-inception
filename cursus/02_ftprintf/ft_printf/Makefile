# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/03/20 10:23:45 by as-rakot          #+#    #+#              #
#    Updated: 2024/03/20 16:33:51 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Arguments
NAME		= libftprintf.a
CFLAGS		= -Wall -Wextra -Werror -I .

# Sources
SRC_FILES	= ft_printf.c \
			  ft_ulitob.c

# Sources Bonuses
#BONUS_SRC	=

# Objects
OBJ_FILES	= ft_printf.o \
				ft_ulitob.o

# Objects Bonuses
#BONUS_OBJ	=

# All requirements
all: $(NAME)

make_libft:
	make -C libft/

$(NAME): make_libft $(OBJ_FILES)
	ar rcs $(NAME) $(OBJ_FILES) libft/libft.a
	#gcc  $(CFLAGS) -c $(OBJ_FILES) -Llibft -lft -o $(NAME)

ft_printf.o: ft_printf.c
	gcc $(CFLAGS) -c ft_printf.c -o ft_printf.o

ft_ulitob.o: ft_ulitob.c
	gcc $(CFLAGS) -c ft_ulitob.c -o ft_ulitob.o

#bonus:

clean:
	rm -rf *.o

fclean: clean
	rm -rf $(NAME)

re: fclean all

# Indispensable command to ensure the Make won't confuse with
# files whose are already existing with the same names (fclean, clean, all, re)
.PHONY: all clean fclean re
