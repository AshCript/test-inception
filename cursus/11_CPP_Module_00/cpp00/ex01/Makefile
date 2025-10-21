# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/21 14:08:16 by as-rakot          #+#    #+#              #
#    Updated: 2025/10/21 15:44:46 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook

SRC = main.cpp \
	  utils.cpp \
	  PhoneBook.cpp \
	  Contact.cpp
OBJ = main.cpp.o \
	  utils.cpp.o \
	  PhoneBook.cpp.o \
	  Contact.cpp.o
CC = c++
CFLAGS = -Wall -Wextra -Werror --std=c++98

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

Contact.cpp.o: Contact.cpp
	$(CC) $(CFLAGS) -c Contact.cpp -o Contact.cpp.o

PhoneBook.cpp.o: PhoneBook.cpp
	$(CC) $(CFLAGS) -c PhoneBook.cpp -o PhoneBook.cpp.o

utils.cpp.o: utils.cpp
	$(CC) $(CFLAGS) -c utils.cpp -o utils.cpp.o

main.cpp.o: main.cpp
	$(CC) $(CFLAGS) -c main.cpp -o main.cpp.o

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
