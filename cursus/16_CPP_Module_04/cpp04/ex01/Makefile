# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/29 12:30:49 by as-rakot          #+#    #+#              #
#    Updated: 2025/11/30 12:01:10 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = a.out

SRC = Animal.cpp \
	  Dog.cpp \
	  Cat.cpp \
	  Brain.cpp \
	  WrongAnimal.cpp \
	  WrongCat.cpp \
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