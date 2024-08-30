# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/03/20 10:23:45 by as-rakot          #+#    #+#              #
#    Updated: 2024/08/28 08:51:42 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Arguments
NAME		= libftprintf.a
CFLAGS		= -Wall -Wextra -Werror -I .

# Sources
SRC_FILES	=	ft_printf.c \
				ft_ulitob.c \
				ft_putunbr_fd.c \
				ft_unsigned_lintlen.c \
				ft_lintlen.c \
				ft_print_c.c \
				ft_print_s.c \
				ft_print_p.c \
				ft_print_di.c \
				ft_print_u.c \
				ft_print_x.c

# Sources Bonuses
#BONUS_SRC	=

# Objects
OBJ_FILES	=	ft_printf.o \
				ft_ulitob.o \
				ft_putunbr_fd.o \
				ft_unsigned_lintlen.o \
				ft_lintlen.o \
				ft_print_c.o \
				ft_print_s.o \
				ft_print_p.o \
				ft_print_di.o \
				ft_print_u.o \
				ft_print_x.o

# Objects Bonuses
#BONUS_OBJ	=

# All requirements
all: $(NAME)

#libft:
#	make -C libft/
#	gcc  $(CFLAGS) -c $(OBJ_FILES) -Llibft -o libft.a

$(NAME): $(OBJ_FILES)
	make -C ../libft/
	cp ../libft/libft.a $(NAME)
	ar rcs $(NAME) $(OBJ_FILES)
	#gcc  $(CFLAGS) -c $(OBJ_FILES) -o $(NAME)

ft_printf.o: ft_printf.c
	gcc $(CFLAGS) -c ft_printf.c -o ft_printf.o

ft_ulitob.o: ft_ulitob.c
	gcc $(CFLAGS) -c ft_ulitob.c -o ft_ulitob.o

ft_putunbr_fd.o: ft_putunbr_fd.c
	gcc $(CFLAGS) -c ft_putunbr_fd.c -o ft_putunbr_fd.o

ft_unsigned_lintlen.o: ft_unsigned_lintlen.c
	gcc $(CFLAGS) -c ft_unsigned_lintlen.c -o ft_unsigned_lintlen.o

ft_lintlen.o: ft_lintlen.c
	gcc $(CFLAGS) -c ft_lintlen.c -o ft_lintlen.o

ft_print_c.o: ft_print_c.c
	gcc $(CFLAGS) -c ft_print_c.c -o ft_print_c.o

ft_print_s.o: ft_print_s.c
	gcc $(CFLAGS) -c ft_print_s.c -o ft_print_s.o

ft_print_p.o: ft_print_p.c
	gcc $(CFLAGS) -c ft_print_p.c -o ft_print_p.o

ft_print_di.o: ft_print_di.c
	gcc $(CFLAGS) -c ft_print_di.c -o ft_print_di.o

ft_print_u.o: ft_print_u.c
	gcc $(CFLAGS) -c ft_print_u.c -o ft_print_u.o

ft_print_x.o: ft_print_x.c
	gcc $(CFLAGS) -c ft_print_x.c -o ft_print_x.o

#bonus:

clean:
	rm -rf *.o
	make clean -C ../libft/

fclean: clean
	rm -rf $(NAME)
	make fclean -C ../libft/

re: fclean all

# Indispensable command to ensure the Make won't confuse with
# files whose are already existing with the same names (fclean, clean, all, re)
.PHONY: all clean fclean re
