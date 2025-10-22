/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 12:14:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/22 15:52:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <limits>
#include "PhoneBook.hpp"
#include "Contact.hpp"
#include "utils.hpp"

void	insert_contact_info(PhoneBook &phoneBook, std::string infos[])
{
	Contact contact;

	contact.setFirstName(infos[0]);
	contact.setLastName(infos[1]);
	contact.setNickname(infos[2]);
	contact.setPhoneNumber(infos[3]);
	contact.setDarkestSecret(infos[4]);
	phoneBook.addContact(contact);
	std::cout << "\nCONTACT ADDED SUCCESSFULLY!" << std::endl;
}	

void add_contact(PhoneBook &phoneBook)
{
	std::string	infos[5];

	while(std::cin and !insert_string(infos[0], "Enter first name : ", true))
		continue ;
	while (std::cin and !insert_string(infos[1], "Enter last name : ", true))
		continue ;
	while (std::cin and !insert_string(infos[2], "Enter nickname : "))
		continue ;
	//while (std::cin and !insert_num_phone(infos[3], "Enter phone number : "));
	//	continue ;
	while (true)
	{
		if (!std::cin)
			return ;
		std::cout << "Enter phone number: ";
		std::getline(std::cin, infos[3]);
		infos[3] = trim(infos[3]);
		if (infos[3].empty() or !is_phone_number_char(infos[3]))
		{
			if (std::cin)
				std::cout << "\nERROR! This field accept digits only.\n" << std::endl;
			continue ;
		}
		break ;
	}
	while (std::cin and
		!insert_string(infos[4], "Enter darkest secret : ", false, false))
		continue ;
	insert_contact_info(phoneBook, infos);
}

void show_and_ask_command(std::string &command) {
	std::cout << "\n-----------------------------------------" << std::endl;
    std::cout << "Available commands : " << std::endl;
	std::cout << "ADD    : Add a Contact into your PhoneBook." <<  std::endl;
	std::cout << "SEARCH : Search for a specific Contact." << std::endl;
	std::cout << "EXIT : Quit the program.\n" << std::endl;
	std::cout << ">>> ";
	if (!std::getline(std::cin, command))
	{
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}

int	main(void)
{
	PhoneBook	phone_book;
	std::string	command;

	while (true)
	{
		if (has_exited())
			break ;
		show_and_ask_command(command);
		if (has_input_error())
			continue ;
		if (command == "ADD")
			add_contact(phone_book);
		else if (command == "SEARCH")
			phone_book.searchContact();
		else if (command == "EXIT")
			break ;
	}
	return (0);
}
