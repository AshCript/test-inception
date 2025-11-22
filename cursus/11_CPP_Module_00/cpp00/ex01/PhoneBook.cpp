/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:23:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 10:30:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) :
	_index(0),
	_contact_size(0),
	_max_contact_size(8)
{
}

Contact	PhoneBook::getContact(int index) const
{
	return ((*this)._contacts[index]);
}

PhoneBook	&PhoneBook::setContact(Contact &contact, int index)
{
	(*this)._contacts[index] = contact;
	return (*this);
}

unsigned int	PhoneBook::getIndex(void) const
{
	return ((*this)._index);
}

PhoneBook	&PhoneBook::setIndex(int max_index)
{
	(*this)._index = max_index;
	return (*this);
}

unsigned int	PhoneBook::getContactSize(void) const
{
	return ((*this)._contact_size);
}

PhoneBook	&PhoneBook::setContactSize(int contact_size)
{
	(*this)._contact_size = contact_size;
	return (*this);
}

unsigned int	PhoneBook::getMaxContactSize(void) const
{
	return ((*this)._max_contact_size);
}

void	PhoneBook::addContact(Contact &contact)
{
	(*this)
		.setContact(contact, (*this).getIndex())
		.setIndex(((*this).getIndex() + 1) % (*this).getMaxContactSize());
	if ((*this).getContactSize() < (*this).getMaxContactSize())
		(*this).setContactSize((*this).getContactSize() + 1);
}

void	PhoneBook::_showAllContacts(void) const
{
	int	i;

	i = -1;
	while (++i < (int)(*this).getContactSize())
		(*this).getContact(i).shortShow(i);
}

void	PhoneBook::searchContact(void) const
{
	std::string		input;
	int				i;
	int				index;
	int				is_invalid_index;

	if (!(*this).getContactSize())
	{
		std::cout
			<< "\nNo contact yet! "
			<< "Add some contacts first by using ADD command.\n"
			<< std::endl;
		return ;
	}
	else
	{
		while (true)
		{
			(*this)._showAllContacts();
			std::cout << "Enter contact index : ";
			if(!std::getline(std::cin, input))
				return ;
			i = -1;
			is_invalid_index = false;
			while (++i < (int)input.length())
			{
				if (!std::isdigit(static_cast<unsigned char>(input[i])))
				{
					std::cout << "\nInvalid index.\n" << std::endl;
					is_invalid_index = true;
					break ;
				}
			}
			if (is_invalid_index)
				continue ;
			index = std::atoi(input.c_str()) - 1;
			if (input.empty() or index < 0
					or index > ((int)(*this).getContactSize() - 1))
			{
				if ((*this).getContactSize() == 1)
					std::cout << "\nIndex value should be 1\n";
				else
				{
					std::cout << "\nIndex value should be between 1 and "
						<< (*this).getContactSize() << "\n" << std::endl;
				}
				continue ;
			}
			break ;
		}
		(*this).getContact(index).show();
	}
}