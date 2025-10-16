/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:23:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/16 14:39:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) :
	_max_index(0),
	_contact_size(0),
	_max_contact_size(8);
{
	return ;
}

Contact	PhoneBook::getContact(int index) const
{
	return (_contacts[index]);
}

void	PhoneBook::setContact(Contact &contact, int index)
{
	_contacts[index] = contact;
}

unsigned int	PhoneBook::getMaxIndex(void) const
{
	return (_max_index);
}

void	PhoneBook::setMaxIndex(int max_index)
{
	_max_index = max_index;
}

unsigned int	PhoneBook::getContactSize(void) const
{
	return (_contact_size);
}

void	PhoneBook::setContactSize(int contact_size)
{
	_contact_size = contact_size;
}

int	PhoneBook::getMaxContactSize(void) const
{
	return (_max_contact_size);
}

void	PhoneBook::addContact(Contact &contact)
{
	setContact(contact, getMaxIndex());
	if (getContactSize() < getMaxContactSize())
		setContactSize(getContactSize() + 1);
	setMaxIndex(++(getMaxIndex()) % 8);
}

void	PhoneBook::showAllContacts(void) const
{
	int	i;

	i = -1;
	while (++i < getContactSize())
		getContact(i).shortShow(i);
}

void	PhoneBook::searchContact(int index) const
{
	std::string		input;
	bool			is_numeric;
	int				i;
	int				index;

	is_numeric = false;
	i = -1;
	if (!getContactSize())
	{
		std::cout << "No contact yet! Add some contacts first by using ADD command."
			<< endl;
		return ;
	}
	else
	{
		showAllContacts();
		std::cout << "Enter contact index : ";
		if(!std::getline(std::cin, input))
		{
			if (std::cin.eof())
			{
				std::cout << "Ctrl+D was pressed."
				std::cin.clear();
			}
			return ;
		}
		while (++i < input.length())
		{
			if (!std::isdigit(static_cast<unsigned char>(input[i])))
			{
				std::cout << "Invalid index." << endl;
				return ;
			}
		}
		index = std::atoi(input.c_str()) - 1;
		if (input.empty() or (index < 0
				and index > getContactSize()) - 1)
		{
			std::cout << "Index value should be between 1 and "
				<< getContactSize();
			return ;
		}
		getContact(index).show();
	}
}
