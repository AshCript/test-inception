# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/18 13:19:05 by as-rakot          #+#    #+#              #
#    Updated: 2024/08/23 12:41:18 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = gcc
CFLAGS = -Wextra -Wall -Werror -I$(INCLUDES_DIR)

SRC_DIR = src
INCLUDES_DIR = includes
LIBFT_DIR = lib/libft
OBJ_DIR = obj
OBJ_DIRS = $(OBJ_DIR)/main\
		   $(OBJ_DIR)/error\
		   $(OBJ_DIR)/initializer\
		   $(OBJ_DIR)/operations\
		   $(OBJ_DIR)/stack\
		   $(OBJ_DIR)/util\
		   $(OBJ_DIR)/algorithm\

SRC_FILES = $(SRC_DIR)/main/push_swap.c\
			\
			$(SRC_DIR)/error/ft_has_error.c\
			$(SRC_DIR)/error/ft_syntax_error.c\
			$(SRC_DIR)/error/ft_duplicated_error.c\
			\
			$(SRC_DIR)/initializer/ft_init_node.c\
			$(SRC_DIR)/initializer/ft_update_stack.c\
			$(SRC_DIR)/initializer/ft_is_stack_initialized.c\
			\
			$(SRC_DIR)/stack/ft_stack_length.c\
			$(SRC_DIR)/stack/ft_free_stack.c\
			$(SRC_DIR)/stack/ft_append_node_into_stack.c\
			$(SRC_DIR)/stack/ft_is_value_in_stack.c\
			$(SRC_DIR)/stack/ft_print_stack.c\
			$(SRC_DIR)/stack/ft_get_last_stack_index.c\
			$(SRC_DIR)/stack/ft_update_stack_positions.c\
			$(SRC_DIR)/stack/ft_get_last_stack_node.c\
			$(SRC_DIR)/stack/ft_is_stack_sorted.c\
			\
			$(SRC_DIR)/util/ft_atol.c\
			$(SRC_DIR)/util/ft_free_str_tab.c\
			$(SRC_DIR)/util/ft_isblank.c\
			$(SRC_DIR)/util/ft_issign.c\
			$(SRC_DIR)/util/ft_abs.c\
			$(SRC_DIR)/util/ft_max.c\
			\
			$(SRC_DIR)/operations/ft_push.c\
			$(SRC_DIR)/operations/ft_swap.c\
			$(SRC_DIR)/operations/ft_swap_all.c\
			$(SRC_DIR)/operations/ft_rotate.c\
			$(SRC_DIR)/operations/ft_rotate_all.c\
			$(SRC_DIR)/operations/ft_reverse_rotate.c\
			$(SRC_DIR)/operations/ft_reverse_rotate_all.c\
			\
			$(SRC_DIR)/algorithm/ft_sort_three.c\
			$(SRC_DIR)/algorithm/ft_turk_algorithm.c\
			$(SRC_DIR)/algorithm/ft_find_best_move.c\
			$(SRC_DIR)/algorithm/ft_execute_move.c\

			
			
OBJ_FILES = $(SRC_FILES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

LIBFT = $(LIBFT_DIR)/libft.a

all: $(OBJ_DIRS) $(NAME)

$(NAME): $(OBJ_FILES) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ_FILES) -L$(LIBFT_DIR) -lft -o $(NAME)

$(OBJ_DIRS):
	mkdir -p $(OBJ_DIRS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -o $@ -c $<

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make clean -C $(LIBFT_DIR)
	rm -rf $(OBJ_DIR)

fclean: clean
	make fclean -C $(LIBFT_DIR)
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
