# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/18 13:19:05 by as-rakot          #+#    #+#              #
#    Updated: 2024/08/20 18:23:09 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = gcc
CFLAGS = -Wextra -Wall -Werror
SRC_FILES = push_swap.c\
			ft_has_error.c\
			ft_stack_initializer.c
OBJ_FILES = $(SRC_FILES:.c=.o)
all: $(NAME)

$(NAME): $(OBJ_FILES) $(LIBFT)
	make -C libft/
	$(CC) -o $@ $^ libft/*.o

%.o: %.c
	$(CC) -c $< -o $@

clean:
	rm -rf $(OBJ_FILES)
	make clean -C libft/

fclean: clean
	rm -rf $(NAME)
	make fclean -C libft/

re: fclean all

.PHONY: all clean fclean re
