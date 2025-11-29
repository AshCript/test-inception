/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:38:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 22:43:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain(void)
{
	int	i;

	std::cout << "Brain Default Constructor Called.\n" << std::endl;
	i = 0;
	while (i < 100)
	{
		(*this).ideas[i] = "";
		i++;
	}
}

Brain::Brain(const Brain &other)
{
	std::cout << "Brain Copy Constructor Called.\n" << std::endl;
	*this = other;
}

Brain	&Brain::operator=(const Brain &other)
{
	int	i;

	i = 0;
	std::cout << "Brain Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
	{
		while (i < 100)
		{
			(*this).ideas[i] = other.ideas[i];
			i++;
		}
	}
	return (*this);
}

Brain::~Brain(void)
{
	std::cout << "Brain Destructor Called." << std::endl;
}

std::string	Brain::getIdea(int i) const
{
	if (i < 0 or i >= 100)
	{
		std::cout << "[ERROR] Invalid value." << std::endl;
		return ("");
	}
	return ((*this).ideas[i]);
}

Brain	&Brain::setIdea(int i, const std::string &idea)
{
	if (i < 0 or i >= 100)
	{
		std::cout << "[ERROR] Invalid value." << std::endl;
		return (*this);
	}
	(*this).ideas[i] = idea;
	return (*this);
}