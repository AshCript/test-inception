# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/25 12:18:51 by as-rakot          #+#    #+#              #
#    Updated: 2024/08/25 22:22:56 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = client server

CC = gcc
CFLAGS = -Wextra -Wall -Werror -I$(INCLUDES_DIR)

INCLUDES_DIR = includes

LIB_DIR = lib
LIBFT_DIR = $(LIB_DIR)/libft
FT_PRINTF_DIR = $(LIB_DIR)/ft_printf

SRC_DIR  = src
OBJ_DIR = obj

CLIENT_SRC_DIR = $(SRC_DIR)/client
SERVER_SRC_DIR = $(SRC_DIR)/server

CLIENT_OBJ_DIR = $(OBJ_DIR)/client
SERVER_OBJ_DIR = $(OBJ_DIR)/server

CLIENT_SRC_FILES = $(CLIENT_SRC_DIR)/client.c\
				   $(CLIENT_SRC_DIR)/client_handler.c
SERVER_SRC_FILES = $(SERVER_SRC_DIR)/server.c\
				   $(SERVER_SRC_DIR)/server_handler.c

CLIENT_OBJ_FILES = $(CLIENT_SRC_FILES:$(CLIENT_SRC_DIR)/%.c=$(CLIENT_OBJ_DIR)/%.o)
SERVER_OBJ_FILES = $(SERVER_SRC_FILES:$(SERVER_SRC_DIR)/%.c=$(SERVER_OBJ_DIR)/%.o)

LIBFT = $(LIBFT_DIR)/libft.a
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a

all: $(CLIENT_OBJ_DIR) $(SERVER_OBJ_DIR) $(NAME)

$(CLIENT_OBJ_DIR):
	mkdir -p $@

$(SERVER_OBJ_DIR):
	mkdir -p $@

$(NAME): $(LIBFT) $(FT_PRINTF) $(CLIENT_OBJ_FILES) $(SERVER_OBJ_FILES)
	$(CC) $(CFLAGS) $(CLIENT_OBJ_FILES) $(LIBFT) $(FT_PRINTF) -o client 
	$(CC) $(CFLAGS) $(SERVER_OBJ_FILES) $(LIBFT) $(FT_PRINTF) -o server

$(LIBFT):
	make -C $(LIBFT_DIR)

$(FT_PRINTF):
	make -C $(FT_PRINTF_DIR)

$(CLIENT_OBJ_DIR)/%.o: $(CLIENT_SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -o $@ -c $<

$(SERVER_OBJ_DIR)/%.o: $(SERVER_SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -o $@ -c $<

clean:
	rm -rf $(OBJ_DIR)
	make clean -C $(LIBFT_DIR)
	make clean -C $(FT_PRINTF_DIR)

fclean: clean
	rm -rf $(NAME)
	make fclean -C $(LIBFT_DIR)
	make fclean -C $(FT_PRINTF_DIR)

re: fclean all

.PHONY: all clean fclean re
