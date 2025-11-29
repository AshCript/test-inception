/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 12:31:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 16:24:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <iostream>

Animal::Animal(void) :
	type("Animal")
{
	std::cout << "Animal Default Constructor Called\n" << std::endl;
}

Animal::Animal(const Animal &other)
{
	std::cout << "Animal Copy Constructor Called.\n" << std::endl;
	*this = other;
}

Animal	&Animal::operator=(const Animal &other)
{
	std::cout << "Animal Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
		(*this).type = other.type;
	return (*this);
}

Animal::~Animal(void)
{
	std::cout << "Animal Destructor Called.\n" << std::endl;
}

std::string	Animal::getType(void) const
{
	return ((*this).type);
}

Animal	&Animal::setType(std::string type)
{
	(*this).type = type;
	return (*this);
}

void	Animal::makeSound(void) const
{
	return ;
}