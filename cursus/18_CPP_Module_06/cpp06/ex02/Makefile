# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/12 19:03:22 by as-rakot          #+#    #+#              #
#    Updated: 2026/02/13 19:20:53 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = a.out

SRC = Base.cpp \
	  A.cpp \
	  B.cpp \
	  C.cpp \
	  main.cpp

OBJ = $(SRC:.cpp=.cpp.o)
CC = c++
CFLAGS = -Wall -Wextra -Werror --std=c++98

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.cpp.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re