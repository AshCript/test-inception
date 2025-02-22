# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/18 15:37:05 by as-rakot          #+#    #+#              #
#    Updated: 2025/02/22 18:08:39 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = philo
CC = gcc -g
CFLAGS = -fsanitize=thread -Wextra -Wall -Werror -I$(INCLUDES_DIR)

INCLUDES_DIR = includes

SRC_DIR = src
OBJ_DIR = obj

OBJ_DIRS = $(OBJ_DIR)/main\
		   $(OBJ_DIR)/utils

SRC_FILES = $(SRC_DIR)/main/philo.c\
			\
			$(SRC_DIR)/utils/utils.c\
			$(SRC_DIR)/utils/print.c\
			$(SRC_DIR)/utils/philo_init.c\
			$(SRC_DIR)/utils/philo_routine.c\
			$(SRC_DIR)/utils/philo_checker.c\
			$(SRC_DIR)/utils/philo_destroy.c\
			$(SRC_DIR)/utils/philo_actions.c

OBJ_FILES = $(SRC_FILES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

all: $(OBJ_DIRS) $(NAME)

$(OBJ_DIRS):
	mkdir -p $@

$(NAME): $(OBJ_FILES)
	$(CC) $(CFLAGS) $(OBJ_FILES) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
