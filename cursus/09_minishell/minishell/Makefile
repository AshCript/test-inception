# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/18 00:20:03 by as-rakot          #+#    #+#              #
#    Updated: 2025/04/17 11:59:11 by mfidimal         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = minishell
CC = gcc
CFLAGS = -I$(INCLUDES_DIR) -Wextra -Wall -Werror
LDFLAGS = -L$(LIBFT_DIR) -lft -lreadline

INCLUDES_DIR = includes

LIB_DIR = lib
LIBFT_DIR  = $(LIB_DIR)/libft

SRC_DIR = src
OBJ_DIR = obj

OBJ_DIRS = $(OBJ_DIR)/main \
			$(OBJ_DIR)/initializer \
			$(OBJ_DIR)/destroy \
			$(OBJ_DIR)/lexer \
			$(OBJ_DIR)/parser \
			$(OBJ_DIR)/executor/handler \
			$(OBJ_DIR)/builtins \
			$(OBJ_DIR)/utils

SRC_FILES = $(SRC_DIR)/main/minishell.c \
			$(SRC_DIR)/initializer/data_initializer.c \
			$(SRC_DIR)/initializer/cmd_initializer.c \
			$(SRC_DIR)/initializer/env_initializer.c \
			$(SRC_DIR)/parser/chunk_handler.c \
			$(SRC_DIR)/parser/chunk_handler2.c \
			$(SRC_DIR)/parser/cmd_handler.c \
			$(SRC_DIR)/parser/cmd_handler2.c \
			$(SRC_DIR)/parser/expand.c \
			$(SRC_DIR)/parser/expand2.c \
			$(SRC_DIR)/destroy/data_destroyer.c \
			$(SRC_DIR)/destroy/cmd_destroyer.c \
			$(SRC_DIR)/utils/utils.c \
			$(SRC_DIR)/utils/array.c \
			$(SRC_DIR)/utils/chunk.c \
			$(SRC_DIR)/utils/expand_utils.c \
			$(SRC_DIR)/utils/prompt.c \
			$(SRC_DIR)/utils/signal.c \
			$(SRC_DIR)/utils/heredoc_signal.c \
			$(SRC_DIR)/utils/heredoc_print.c \
			$(SRC_DIR)/utils/print.c \
			$(SRC_DIR)/utils/print2.c \
			$(SRC_DIR)/utils/error.c \
			$(SRC_DIR)/utils/path.c \
			$(SRC_DIR)/utils/builtin.c \
			$(SRC_DIR)/utils/ft_atoll.c \
			$(SRC_DIR)/utils/ft_isblankstr.c \
			$(SRC_DIR)/utils/env.c \
			$(SRC_DIR)/utils/export.c \
			$(SRC_DIR)/lexer/cmd_lexer.c \
			$(SRC_DIR)/lexer/env_lexer.c \
			$(SRC_DIR)/executor/process.c \
			$(SRC_DIR)/executor/exec.c \
			$(SRC_DIR)/executor/exec_builtins.c \
			$(SRC_DIR)/executor/cleanup_exec.c \
			$(SRC_DIR)/executor/handler/redirection_handler.c \
			$(SRC_DIR)/executor/handler/heredoc_handler.c \
			$(SRC_DIR)/executor/handler/heredoc_handler2.c \
			$(SRC_DIR)/executor/handler/heredoc_handler3.c \
			$(SRC_DIR)/builtins/echo_builtin.c \
			$(SRC_DIR)/builtins/env_builtin.c \
			$(SRC_DIR)/builtins/exit_builtin.c \
			$(SRC_DIR)/builtins/export_builtin.c \
			$(SRC_DIR)/builtins/pwd_builtin.c \
			$(SRC_DIR)/builtins/unset_builtin.c \
			$(SRC_DIR)/builtins/cd_builtin.c

OBJ_FILES = $(SRC_FILES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

OBJ_FILES = $(OBJ_DIR)/main/minishell.o \
			$(OBJ_DIR)/initializer/data_initializer.o \
			$(OBJ_DIR)/initializer/cmd_initializer.o \
			$(OBJ_DIR)/initializer/env_initializer.o \
			$(OBJ_DIR)/parser/chunk_handler.o \
			$(OBJ_DIR)/parser/chunk_handler2.o \
			$(OBJ_DIR)/parser/cmd_handler.o \
			$(OBJ_DIR)/parser/cmd_handler2.o \
			$(OBJ_DIR)/parser/expand.o \
			$(OBJ_DIR)/parser/expand2.o \
			$(OBJ_DIR)/destroy/data_destroyer.o \
			$(OBJ_DIR)/destroy/cmd_destroyer.o \
			$(OBJ_DIR)/utils/utils.o \
			$(OBJ_DIR)/utils/array.o \
			$(OBJ_DIR)/utils/chunk.o \
			$(OBJ_DIR)/utils/expand_utils.o \
			$(OBJ_DIR)/utils/prompt.o \
			$(OBJ_DIR)/utils/signal.o \
			$(OBJ_DIR)/utils/heredoc_signal.o \
			$(OBJ_DIR)/utils/heredoc_print.o \
			$(OBJ_DIR)/utils/print.o \
			$(OBJ_DIR)/utils/print2.o \
			$(OBJ_DIR)/utils/error.o \
			$(OBJ_DIR)/utils/path.o \
			$(OBJ_DIR)/utils/builtin.o \
			$(OBJ_DIR)/utils/ft_atoll.o \
			$(OBJ_DIR)/utils/ft_isblankstr.o \
			$(OBJ_DIR)/utils/env.o \
			$(OBJ_DIR)/utils/export.o \
			$(OBJ_DIR)/lexer/cmd_lexer.o \
			$(OBJ_DIR)/lexer/env_lexer.o \
			$(OBJ_DIR)/executor/process.o \
			$(OBJ_DIR)/executor/exec.o \
			$(OBJ_DIR)/executor/exec_builtins.o \
			$(OBJ_DIR)/executor/cleanup_exec.o \
			$(OBJ_DIR)/executor/handler/redirection_handler.o \
			$(OBJ_DIR)/executor/handler/heredoc_handler.o \
			$(OBJ_DIR)/executor/handler/heredoc_handler2.o \
			$(OBJ_DIR)/executor/handler/heredoc_handler3.o \
			$(OBJ_DIR)/builtins/echo_builtin.o \
			$(OBJ_DIR)/builtins/env_builtin.o \
			$(OBJ_DIR)/builtins/exit_builtin.o \
			$(OBJ_DIR)/builtins/export_builtin.o \
			$(OBJ_DIR)/builtins/pwd_builtin.o \
			$(OBJ_DIR)/builtins/unset_builtin.o \
			$(OBJ_DIR)/builtins/cd_builtin.o

LIBFT = $(LIBFT_DIR)/libft.a

all: $(OBJ_DIRS) $(NAME)

$(OBJ_DIRS):
	mkdir -p $@

$(NAME): $(LIBFT) $(OBJ_FILES)
	$(CC) $(CFLAGS) $(OBJ_FILES) $(LDFLAGS) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(OBJ_DIR)/main/minishell.o: $(SRC_DIR)/main/minishell.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/initializer/data_initializer.o: $(SRC_DIR)/initializer/data_initializer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/initializer/cmd_initializer.o: $(SRC_DIR)/initializer/cmd_initializer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/initializer/env_initializer.o: $(SRC_DIR)/initializer/env_initializer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/chunk_handler.o: $(SRC_DIR)/parser/chunk_handler.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/chunk_handler2.o: $(SRC_DIR)/parser/chunk_handler2.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/cmd_handler.o: $(SRC_DIR)/parser/cmd_handler.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/cmd_handler2.o: $(SRC_DIR)/parser/cmd_handler2.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/expand.o: $(SRC_DIR)/parser/expand.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/parser/expand2.o: $(SRC_DIR)/parser/expand2.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/destroy/data_destroyer.o: $(SRC_DIR)/destroy/data_destroyer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/destroy/cmd_destroyer.o: $(SRC_DIR)/destroy/cmd_destroyer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/utils.o: $(SRC_DIR)/utils/utils.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/array.o: $(SRC_DIR)/utils/array.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/chunk.o: $(SRC_DIR)/utils/chunk.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/expand_utils.o: $(SRC_DIR)/utils/expand_utils.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/prompt.o: $(SRC_DIR)/utils/prompt.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/signal.o: $(SRC_DIR)/utils/signal.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/heredoc_signal.o: $(SRC_DIR)/utils/heredoc_signal.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/heredoc_print.o: $(SRC_DIR)/utils/heredoc_print.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/print.o: $(SRC_DIR)/utils/print.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/print2.o: $(SRC_DIR)/utils/print2.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/error.o: $(SRC_DIR)/utils/error.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/path.o: $(SRC_DIR)/utils/path.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/builtin.o: $(SRC_DIR)/utils/builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/ft_atoll.o: $(SRC_DIR)/utils/ft_atoll.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/ft_isblankstr.o: $(SRC_DIR)/utils/ft_isblankstr.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/env.o: $(SRC_DIR)/utils/env.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/utils/export.o: $(SRC_DIR)/utils/export.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/lexer/cmd_lexer.o: $(SRC_DIR)/lexer/cmd_lexer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/lexer/env_lexer.o: $(SRC_DIR)/lexer/env_lexer.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/process.o: $(SRC_DIR)/executor/process.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/exec.o: $(SRC_DIR)/executor/exec.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/exec_builtins.o: $(SRC_DIR)/executor/exec_builtins.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/cleanup_exec.o: $(SRC_DIR)/executor/cleanup_exec.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/handler/redirection_handler.o: $(SRC_DIR)/executor/handler/redirection_handler.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/handler/heredoc_handler.o: $(SRC_DIR)/executor/handler/heredoc_handler.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/handler/heredoc_handler2.o: $(SRC_DIR)/executor/handler/heredoc_handler2.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/executor/handler/heredoc_handler3.o: $(SRC_DIR)/executor/handler/heredoc_handler3.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/echo_builtin.o: $(SRC_DIR)/builtins/echo_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/env_builtin.o: $(SRC_DIR)/builtins/env_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/exit_builtin.o: $(SRC_DIR)/builtins/exit_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/export_builtin.o: $(SRC_DIR)/builtins/export_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/pwd_builtin.o: $(SRC_DIR)/builtins/pwd_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/unset_builtin.o: $(SRC_DIR)/builtins/unset_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR)/builtins/cd_builtin.o: $(SRC_DIR)/builtins/cd_builtin.c
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -rf $(OBJ_DIR)
	make clean -C $(LIBFT_DIR)

fclean:
	rm -rf $(OBJ_DIR)
	rm -rf $(NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re
