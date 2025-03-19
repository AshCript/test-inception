# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/18 00:20:03 by as-rakot          #+#    #+#              #
#    Updated: 2025/03/20 00:02:54 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = minishell
CC = gcc -g
CFLAGS = -I$(INCLUDES_DIR) -Wextra -Wall -Werror
LDFLAGS = -L$(LIBFT_DIR) -lft -lreadline

INCLUDES_DIR = includes

LIB_DIR = lib
LIBFT_DIR  = $(LIB_DIR)/libft

SRC_DIR = src
OBJ_DIR = obj

OBJ_DIRS = $(OBJ_DIR)/main \
		   $(OBJ_DIR)/utils \
		   $(OBJ_DIR)/parser \
		   $(OBJ_DIR)/executor

SRC_FILES = $(SRC_DIR)/main/minishell.c \
			$(SRC_DIR)/parser/ft_parse_input.c \
			$(SRC_DIR)/executor/ft_execute_command.c \
			\
			$(SRC_DIR)/utils/ft_display_prompt.c \
			$(SRC_DIR)/utils/ft_isblank.c

OBJ_FILES = $(SRC_FILES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

LIBFT = $(LIBFT_DIR)/libft.a

all: $(OBJ_DIRS) $(NAME)

$(OBJ_DIRS):
	mkdir -p $@

$(NAME): $(LIBFT) $(OBJ_FILES)
	$(CC) $(CFLAGS) $(OBJ_FILES) $(LDFLAGS) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -rf $(OBJ_DIR)
	make clean -C $(LIBFT_DIR)

fclean: clean
	rm -rf $(NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re
