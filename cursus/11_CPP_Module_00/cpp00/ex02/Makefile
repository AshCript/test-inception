# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/21 14:32:12 by as-rakot          #+#    #+#              #
#    Updated: 2025/11/17 13:15:04 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = dreamjob

SRC = tests.cpp \
	  Account.cpp
OBJ = tests.cpp.o \
	  Account.cpp.o
CC = g++
CFLAGS = -Wall -Wextra -Werror --std=c++98

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

Account.cpp.o: Account.cpp
	$(CC) $(CFLAGS) -c Account.cpp -o Account.cpp.o

tests.cpp.o: tests.cpp
	$(CC) $(CFLAGS) -c tests.cpp -o tests.cpp.o

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
