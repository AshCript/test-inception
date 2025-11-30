/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:41:26 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 12:36:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"
#include <iostream>

Cat::Cat(void) :
	AAnimal(),
	brain(new Brain())
{
	std::cout << "Cat Default Constructor Called\n" << std::endl;
	(*this).type = "Cat";
}

Cat::Cat(const Cat &other) :
	AAnimal(other),
	brain(NULL)
{
	std::cout << "Cat Copy Constructor Called.\n" << std::endl;
	*this = other;
}

Cat	&Cat::operator=(const Cat &other)
{
	std::cout << "Cat Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
	{
		(*this).type = other.type;
		if ((*this).brain != NULL)
			delete ((*this).brain);
		(*this).brain = new Brain(*(other.brain));
	}
	return (*this);
}

Cat::~Cat(void)
{
	std::cout << "Cat Destructor Called.\n" << std::endl;
	delete ((*this).brain);
}

void	Cat::makeSound(void) const
{
	std::cout << "Meow Meow..." << std::endl;
}

Brain	*Cat::getBrain(void) const
{
	return ((*this).brain);
}

Cat	&Cat::setBrain(Brain *brain)
{
	(*this).brain = brain;
	return (*this);
}