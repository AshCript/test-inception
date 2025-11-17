NAME= cub3D
CC= gcc
FLAGS=  -Wall -Werror -Wextra
INCLUDES_DIR= ./includes

LIB_DIR= lib

LIBFT_DIR= $(LIB_DIR)/libft
LIBFT= libft.a

MLX_DIR= $(LIB_DIR)/minilibx-linux
MLX= libmlx.a
MLX_FLAGS= -L$(MLX_DIR) -lmlx -lXext -lX11 -lm

LIBGNL_DIR= $(LIB_DIR)/get_next_line
LIBGNL= get_next_line.a

SRC_DIR= ./src
SRC= main.c \
	utils/file_utils.c utils/memory_utils.c utils/map_utils.c utils/string_utils.c utils/player_utils.c \
	utils/error_utils.c utils/texture_utils.c utils/draw_utils.c utils/raycasting_utils.c utils/input_utils.c \
	utils/map_outline_utils.c \
	\
	parsing/init_data.c \
	parsing/extractor/config_data.c parsing/extractor/map_data.c parsing/extractor/player_data.c parsing/extractor/cub_data.c \
	parsing/parser/cub_file_parser.c parsing/parser/rgb_parser.c parsing/parser/path_conf_parser.c parsing/parser/map_parser.c \
	parsing/validator/data/config_validator.c parsing/validator/data/map_border_validator.c \
	parsing/validator/data/map_validator.c parsing/validator/data/player_validator.c \
	parsing/validator/validator.c parsing/validator/data/map_outline/validator.c \
	parsing/validator/data/map_outline/north_validator.c parsing/validator/data/map_outline/east_validator.c \
	parsing/validator/data/map_outline/south_validator.c parsing/validator/data/map_outline/west_validator.c \
	\
	render/init_mlx.c render/game.c \
	\
	engine/raycasting_init.c engine/raycasting_core.c engine/draw_init.c engine/draw_core.c \
	\
	input/key_handler.c

NAME= cub3d

OBJ_DIR= ./obj
OBJ= $(SRC:.c=.o)
OBJ_DIR_CONTENT= $(OBJ_DIR) \
	$(OBJ_DIR)/parsing/validator/data $(OBJ_DIR)/parsing/parser $(OBJ_DIR)/parsing/extractor \
	$(OBJ_DIR)/parsing/validator/data/map_outline $(OBJ_DIR)/render \
	$(OBJ_DIR)/engine \
	$(OBJ_DIR)/input \
	$(OBJ_DIR)/utils

all: $(NAME)

$(LIBFT_DIR)/$(LIBFT):
	@if [ ! -d $(LIBFT_DIR)/src ]; then git submodule update --init $(LIBFT_DIR); fi
	make -C $(LIBFT_DIR)

$(MLX_DIR)/$(MLX):
	@if [ ! -d $(MLX_DIR)/man ]; then git submodule update --init $(MLX_DIR); fi
	make -C $(MLX_DIR)

$(LIBGNL_DIR)/$(LIBGNL):
	make -C $(LIBGNL_DIR)

$(OBJ_DIR_CONTENT):
	mkdir -p $@

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR_CONTENT)
	$(CC) $(FLAGS) -I $(INCLUDES_DIR) -o $@ -c $<

$(NAME): $(LIBFT_DIR)/$(LIBFT) $(LIBGNL_DIR)/$(LIBGNL) $(MLX_DIR)/$(MLX) $(addprefix $(OBJ_DIR)/, $(OBJ))
	$(CC) $(FLAGS) $(addprefix $(OBJ_DIR)/, $(OBJ)) $(LIBFT_DIR)/$(LIBFT) $(LIBGNL_DIR)/$(LIBGNL) $(MLX_FLAGS) -o $(NAME)

clean:
	rm -rf $(OBJ_DIR)
	@if [ -d $(LIBFT_DIR) ]; then make clean -C $(LIBFT_DIR); fi
	@if [ -d $(MLX_DIR) ]; then make clean -C $(MLX_DIR); fi
	make clean -C $(LIBGNL_DIR)

fclean: clean
	rm -rf $(NAME)
	@if [ -d $(LIBFT_DIR) ]; then make fclean -C $(LIBFT_DIR); fi
	make fclean -C $(LIBGNL_DIR)

re: fclean all

.PHONY: all clean fclean re
