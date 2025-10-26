# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/21 14:08:16 by as-rakot          #+#    #+#              #
#    Updated: 2025/10/26 20:06:16 by as-rakot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook

SRC = main.cpp \
	  helper.cpp \
	  checker.cpp \
	  PhoneBook.class.cpp \
	  Contact.class.cpp
OBJ = main.cpp.o \
	  helper.cpp.o \
	  checker.cpp.o \
	  PhoneBook.class.cpp.o \
	  Contact.class.cpp.o
CC = c++
CFLAGS = -Wall -Wextra -Werror --std=c++98

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

Contact.class.cpp.o: Contact.class.cpp
	$(CC) $(CFLAGS) -c Contact.class.cpp -o Contact.class.cpp.o

PhoneBook.class.cpp.o: PhoneBook.class.cpp
	$(CC) $(CFLAGS) -c PhoneBook.class.cpp -o PhoneBook.class.cpp.o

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
