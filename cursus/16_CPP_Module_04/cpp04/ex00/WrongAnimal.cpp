/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 22:33:27 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 11:55:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal(void) :
	type("WrongAnimal")
{
	std::cout << "WrongAnimal Default Constructor Called\n" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
	std::cout << "WrongAnimal Copy Constructor Called.\n" << std::endl;
	*this = other;
}

WrongAnimal	&WrongAnimal::operator=(const WrongAnimal &other)
{
	std::cout << "WrongAnimal Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
		(*this).type = other.type;
	return (*this);
}

WrongAnimal::~WrongAnimal(void)
{
	std::cout << "WrongAnimal Destructor Called.\n" << std::endl;
}

std::string	WrongAnimal::getType(void) const
{
	return ((*this).type);
}

WrongAnimal	&WrongAnimal::setType(std::string type)
{
	(*this).type = type;
	return (*this);
}

void	WrongAnimal::makeSound(void) const
{
	std::cout << "Wouf meow kiu coccorico ..." << std::endl;
	return ;
}