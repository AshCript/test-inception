# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/21 14:08:16 by as-rakot          #+#    #+#              #
#    Updated: 2025/10/22 14:20:15 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook

SRC = main.cpp \
	  helper.cpp \
	  checker.cpp \
	  PhoneBook.cpp \
	  Contact.cpp
OBJ = main.cpp.o \
	  helper.cpp.o \
	  checker.cpp.o \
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

helper.cpp.o: helper.cpp
	$(CC) $(CFLAGS) -c helper.cpp -o helper.cpp.o

checker.cpp.o: checker.cpp
	$(CC) $(CFLAGS) -c checker.cpp -o checker.cpp.o

main.cpp.o: main.cpp
	$(CC) $(CFLAGS) -c main.cpp -o main.cpp.o

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
