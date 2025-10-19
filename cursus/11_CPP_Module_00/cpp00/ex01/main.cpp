/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 12:14:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/19 11:32:32 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <limits>
#include "PhoneBook.hpp"
#include "Contact.hpp"

bool containsDigit(const std::string& s)
{
	for (int i = 0; i < (int)s.length(); i++)
		if (std::isdigit(s[i]))
			return true;
	return false;
}

bool isNumeric(const std::string &s)
{
	for (std::string::size_type i = 0; i < s.length(); i++)
	{
		if (!std::isdigit(s[i]) && s[i] != '-' && s[i] != ' ')
		{
			return false;
		}
	}
	return true;
}

std::string trim(const std::string &str)
{
	size_t first = str.find_first_not_of(' ');
	size_t last = str.find_last_not_of(' ');
	return str.substr(first, (last - first + 1));
}

bool	isNotEmptyOrWhitespace(const std::string& str)
{
	if (str.empty()) return false;
	size_t compteEspaces = 0;
	for (size_t i = 0; i < str.length(); ++i)
	{
		if (isspace(static_cast<unsigned char>(str[i])))
			compteEspaces++;
	}
	return compteEspaces != str.length();
}

std::string	reduceMultipleSpacesToOne(const std::string& input)
{
	std::string output;
	bool lastWasSpace = false;
	for (size_t i = 0; i < input.length(); ++i)
	{
		if (std::isspace(static_cast<unsigned char>(input[i])))
		{
			if (!lastWasSpace)
			{
				output.push_back(' ');
				lastWasSpace = true;
			}
		}
		else
		{
			output.push_back(input[i]);
			lastWasSpace = false;
		}
	}
	return output;
}

bool	insert_string(
	std::string &variable,
	std::string message,
	bool check_digits = false,
	bool reduce_multiple_spaces = true
)
{
	std::cout << message;
	std::getline(std::cin, variable);
	if (std::cin.eof())
		return (false);
	variable = trim(variable);
	if (reduce_multiple_spaces)
		variable = reduceMultipleSpacesToOne(variable);
	if (check_digits and containsDigit(variable))
	{
		std::cout << "\nERROR! This field should not contain digits.\n" << std::endl;
		return (false);
	}
	return (true);
}

void add_contact(PhoneBook& phoneBook)
{
	Contact		contact;
	std::string	names[2];
	std::string	nickname;
	std::string	phone_number;
	std::string	darkest_secret;

	if (!insert_string(names[0], "Enter first name : ", true))
		return ;
	if (!insert_string(names[1], "Enter last name : ", true))
		return ;
	if (!insert_string(nickname, "Enter nickname : "))
		return ;
	std::cout << "Enter phone number: ";
	std::getline(std::cin, phone_number);
	if (std::cin.eof())
		return ;
	phone_number = trim(phone_number);
	if (!isNumeric(phone_number)) {
		std::cout << "\nERROR! This field should only contain digits.\n" << std::endl;
		return ;
	}
	if (!insert_string(darkest_secret, "Enter darkest secret : ", false, false))
		return ;
	if (
			isNotEmptyOrWhitespace(names[0]) and
			isNotEmptyOrWhitespace(names[1]) and
			isNotEmptyOrWhitespace(nickname) and
			isNotEmptyOrWhitespace(phone_number) and
			isNotEmptyOrWhitespace(darkest_secret))
	{
		contact.setFirstName(names[0]);
		contact.setLastName(names[1]);
		contact.setNickname(nickname);
		contact.setPhoneNumber(phone_number);
		contact.setDarkestSecret(darkest_secret);
		phoneBook.addContact(contact);
	}
	else
		std::cout << "All fields must be filled and cannot contain only spaces." << std::endl;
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

bool	has_exited(void)
{
	if (std::cin.eof())
	{
		std::cout << "\n\nCTRL+D was pressed. Exiting the program...\n" << std::endl;
		std::cin.clear();
		return (true);
	}
	if (!std::cin)
		std::cin.clear();
	return (false);
}

bool	has_input_error(void)
{
	if (!std::cin and !std::cin.eof())
	{
		std::cout << "An error occurred while reading your input. Please try again.\n";
		std::cin.clear();
		return (true);
	}
	return (false);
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
