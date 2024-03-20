# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/03/20 10:23:45 by as-rakot          #+#    #+#              #
#    Updated: 2024/03/20 10:30:50 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Arguments
NAME		= libftprintf.a
CFLAGS		= -Wall -Wextra -Werror -I.

# Sources
SRC_FILES	=

# Sources Bonuses
BONUS_SRC	=

# Objects
OBJ_FILES	=

# Objects Bonuses
BONUS_OBJ	=

# All requirements
all: $(NAME)

$(NAME): $(OBJ_FILES)
	ar rcs $(NAME) $(OBJ_FILES)

# .............

#bonus:

clean:
	rm -rf *.o

fclean: clean
	rm -rf $(NAME)

re: fclean all

# Indispensable command to ensure the Make won't confuse with
# files whose are already existing with the same names (fclean, clean, all, re)
.PHONY: all clean fclean re
