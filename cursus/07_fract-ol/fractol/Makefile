# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/28 08:58:59 by as-rakot          #+#    #+#              #
#    Updated: 2024/09/01 10:46:44 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fractol
CC = gcc
CFLAGS = -I$(INCLUDES_DIR)
LDFLAGS = -L$(LIBFT_DIR) -L$(FT_PRINTF_DIR) -L$(MINILIBX_DIR) -lftprintf -lft -lmlx -lX11 -lXext -lXrandr -lXinerama -lXcursor -lm

INCLUDES_DIR = includes

LIB_DIR = lib
LIBFT_DIR  = $(LIB_DIR)/libft
FT_PRINTF_DIR = $(LIB_DIR)/ft_printf
MINILIBX_DIR = $(LIB_DIR)/minilibx-linux

SRC_DIR = src
OBJ_DIR = obj

OBJ_DIRS = $(OBJ_DIR)/main\
		   $(OBJ_DIR)/fractal_utils\
		   $(OBJ_DIR)/utils\

SRC_FILES = $(SRC_DIR)/main/fractol.c\
			\
			$(SRC_DIR)/fractal_utils/initializer.c\
			$(SRC_DIR)/fractal_utils/renderer.c\
			$(SRC_DIR)/fractal_utils/events_handler.c\
			\
			$(SRC_DIR)/utils/complex_initializer.c\
			$(SRC_DIR)/utils/complex_operations.c\
			$(SRC_DIR)/utils/math.c\
			$(SRC_DIR)/utils/str.c\
			$(SRC_DIR)/utils/window.c\

OBJ_FILES = $(SRC_FILES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

LIBFT = $(LIBFT_DIR)/libft.a
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a
MINILIBX = $(MINILIBX_DIR)/libmlx.a

all: $(OBJ_DIRS) $(NAME)

$(OBJ_DIRS):
	mkdir -p $@

$(NAME): $(OBJ_FILES) $(LIBFT) $(FT_PRINTF) $(MINILIBX)
	$(CC) $(CFLAGS) $(OBJ_FILES) $(LDFLAGS) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(FT_PRINTF):
	make -C $(FT_PRINTF_DIR)

$(MINILIBX):
	$(CC) $(OBJ) -Lmlx_linux -lmlx_Linux -L/usr/lib -Imlx_linux -lXext -lX11 -lm -lz -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -o $@ -c $<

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