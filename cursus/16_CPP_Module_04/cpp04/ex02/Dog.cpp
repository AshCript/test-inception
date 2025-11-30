/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:33:22 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/30 12:36:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include <iostream>

Dog::Dog(void) :
	AAnimal(),
	brain(new Brain())
{
	std::cout << "Dog Default Constructor Called\n" << std::endl;
	(*this).type = "Dog";
}

Dog::Dog(const Dog &other) :
	AAnimal(other),
	brain(NULL)
{
	std::cout << "Dog Copy Constructor Called.\n" << std::endl;
	*this = other;
}

Dog	&Dog::operator=(const Dog &other)
{
	std::cout << "Dog Copy Assignment Operator Called.\n" << std::endl;
	if (this != &other)
	{
		(*this).type = other.type;
		if ((*this).brain != NULL)
			delete ((*this).brain);
		(*this).brain = new Brain(*(other.brain));
	}
	return (*this);
}

Dog::~Dog(void)
{
	std::cout << "Dog Destructor Called.\n" << std::endl;
	delete ((*this).brain);
}

void	Dog::makeSound(void) const
{
	std::cout << "Wouf Wouf..." << std::endl;
}

Brain	*Dog::getBrain(void) const
{
	return ((*this).brain);
}

Dog	&Dog::setBrain(Brain *brain)
{
	(*this).brain = brain;
	return (*this);
}