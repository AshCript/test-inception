# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/04 15:40:04 by as-rakot          #+#    #+#              #
#    Updated: 2026/04/05 18:32:47 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = btc

SRC =	BitcoinExchange.cpp \
		main.cpp

OBJ = $(SRC:.cpp=.cpp.o)
CC = c++
CFLAGS = -Wall -Wextra -Werror #--std=c++98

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