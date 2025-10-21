/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 12:14:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/21 15:26:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <limits>
#include "PhoneBook.hpp"
#include "Contact.hpp"
#include "utils.hpp"

bool	has_digit(const std::string& s)
{
	int	i;

	i = -1;
	while (++i < (int)s.length())
		if (std::isdigit(s[i]))
			return (true);
	return (false);
}

bool is_phone_number_char(const std::string &s)
{
	int	i;

	i = -1;
	while (++i < (int)s.length())
		if (!std::isdigit(s[i]) and s[i] != '-' and s[i] != ' ')
			return (false);
	return (true);
}

/*std::string trim(const std::string &str)
{
	size_t	first;
	size_t	last;
	int		i;
	bool	is_spaces;

	i = -1;
	is_spaces = true;
	while (++i < (int)str.length())
	{
		if (str[i] != ' ')
		{
			is_spaces = false;
			break ;
		}
	}
	if (is_spaces)
		return ("");
	first = str.find_first_not_of(' ');
	last = str.find_last_not_of(' ');
	return (str.substr(first, (last - first + 1)));
}*/

bool	is_spaces(const std::string &str)
{
	int	nb_spaces;
	int	i;

	nb_spaces = 0;
	i = -1;
	while (++i < (int)str.length())
		if (str[i] == ' ' or str[i] == '\t')
			nb_spaces++;
	return (nb_spaces == (int)str.length());
}

/*std::string	reduce_spaces(const std::string &input)
{
	std::string	output;
	bool		is_prev_space;
	int			i;

	is_prev_space = false;
	i = -1;
	while (++i < (int)input.length())
	{
		if (input[i] == ' ' or input[i] == '\t')
		{
			if (!is_prev_space)
			{
				output.push_back(' ');
				is_prev_space = true;
			}
		}
		else
		{
			output.push_back(input[i]);
			is_prev_space = false;
		}
	}
	return (output);
}*/

bool	insert_string(
	std::string &variable,
	const std::string &message,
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
		variable = reduce_spaces(variable);
	if (check_digits and has_digit(variable))
	{
		std::cout << "\nERROR! This field can't have digits.\n" << std::endl;
		return (false);
	}
	if (variable.empty() or is_spaces(variable))
	{
		std::cout << "\nERROR! All fields must be filled. "
				<< "Spaces or Tabs only are not allowed." << std::endl;
		return (false);
	}
	return (true);
}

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

	if (!insert_string(infos[0], "Enter first name : ", true))
		return ;
	if (!insert_string(infos[1], "Enter last name : ", true))
		return ;
	if (!insert_string(infos[2], "Enter nickname : "))
		return ;
	std::cout << "Enter phone number: ";
	std::getline(std::cin, infos[3]);
	if (std::cin.eof())
		return ;
	infos[3] = trim(infos[3]);
	if (!is_phone_number_char(infos[3])) {
		std::cout << "\nERROR! This field accept digits only.\n" << std::endl;
		return ;
	}
	if (!insert_string(infos[4], "Enter darkest secret : ", false, false))
		return ;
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
