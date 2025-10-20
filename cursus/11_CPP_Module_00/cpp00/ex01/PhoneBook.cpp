/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:23:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/20 12:16:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) :
	_max_index(0),
	_contact_size(0),
	_max_contact_size(8)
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

unsigned int	PhoneBook::getMaxContactSize(void) const
{
	return (_max_contact_size);
}

void	PhoneBook::addContact(Contact &contact)
{
	PhoneBook::setContact(contact, PhoneBook::getMaxIndex());
	if (PhoneBook::getContactSize() < PhoneBook::getMaxContactSize())
		PhoneBook::setContactSize(PhoneBook::getContactSize() + 1);
	PhoneBook::setMaxIndex((PhoneBook::getMaxIndex() + 1) % 8);
}

void	PhoneBook::showAllContacts(void) const
{
	int	i;

	i = -1;
	while (++i < (int)PhoneBook::getContactSize())
		PhoneBook::getContact(i).shortShow(i);
}

void	PhoneBook::searchContact(void) const
{
	std::string		input;
	int				i;
	int				index;

	i = -1;
	if (!PhoneBook::getContactSize())
	{
		std::cout << "\nNo contact yet! Add some contacts first by using ADD command.\n"
			<< std::endl;
		return ;
	}
	else
	{
		PhoneBook::showAllContacts();
		std::cout << "Enter contact index : ";
		if(!std::getline(std::cin, input))
			return ;
		while (++i < (int)input.length())
		{
			if (!std::isdigit(static_cast<unsigned char>(input[i])))
			{
				std::cout << "\nInvalid index.\n" << std::endl;
				return ;
			}
		}
		index = std::atoi(input.c_str()) - 1;
		if (input.empty() or index < 0
				or index > ((int)PhoneBook::getContactSize() - 1))
		{
			std::cout << "\nIndex value should be between 1 and "
				<< PhoneBook::getContactSize() << std::endl;
			return ;
		}
		PhoneBook::getContact(index).show();
	}
}
