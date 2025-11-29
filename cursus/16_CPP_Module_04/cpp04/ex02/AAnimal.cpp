/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 12:31:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 01:41:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include <iostream>

AAnimal::AAnimal(void) :
	type("Abstract Animal")
{
	std::cout << "Abstract Animal Default Constructor Called\n" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other)
{
	std::cout << "Abstract Animal Copy Constructor Called.\n" << std::endl;
	*this = other;
}

AAnimal	&AAnimal::operator=(const AAnimal &other)
{
	std::cout << "Abstract Animal Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
		(*this).type = other.type;
	return (*this);
}

AAnimal::~AAnimal(void)
{
	std::cout << "Abstract Animal Destructor Called.\n" << std::endl;
}

std::string	AAnimal::getType(void) const
{
	return ((*this).type);
}

AAnimal	&AAnimal::setType(std::string type)
{
	(*this).type = type;
	return (*this);
}