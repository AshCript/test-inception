# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/25 12:18:51 by as-rakot          #+#    #+#              #
#    Updated: 2024/08/25 17:07:19 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = client server

CC = gcc
CFLAGS = -Wextra -Wall -Werror -I$(INCLUDES_DIR)

INCLUDES_DIR = includes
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

all: $(CLIENT_OBJ_DIR) $(SERVER_OBJ_DIR) $(NAME)

client: $(CLIENT_OBJ_FILES)
	$(CC) $(CFLAGS) $(CLIENT_OBJ_FILES) -o $@

server: $(SERVER_OBJ_FILES)
	$(CC) $(CFLAGS) $(SERVER_OBJ_FILES) -o $@

$(CLIENT_OBJ_DIR):
	mkdir -p $@

$(SERVER_OBJ_DIR):
	mkdir -p $@

$(CLIENT_OBJ_DIR)/%.o: $(CLIENT_SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -o $@ -c $<

$(SERVER_OBJ_DIR)/%.o: $(SERVER_SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -o $@ -c $<

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re