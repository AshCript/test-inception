/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:41:26 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 14:01:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include <iostream>

Cat::Cat(void) : Animal()
{
	std::cout << "Cat Default Constructor Called\n" << std::endl;
	(*this).type = "Cat";
}

Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat Copy Constructor Called.\n" << std::endl;
	*this = other;
}

Cat	&Cat::operator=(const Cat &other)
{
	std::cout << "Cat Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
		(*this).type = other.type;
	return (*this);
}

Cat::~Cat(void)
{
	std::cout << "Cat Destructor Called.\n" << std::endl;
}

void	Cat::makeSound(void) const
{
	std::cout << "Meow Meow..." << std::endl;
}