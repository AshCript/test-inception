/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:33:22 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 18:34:48 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include <iostream>

Dog::Dog(void) : Animal()
{
	std::cout << "Dog Default Constructor Called\n" << std::endl;
	(*this).type = "Dog";
	(*this).brain = new Brain();
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog Copy Constructor Called.\n" << std::endl;
	*this = other;
	(*this).brain = new Brain();
}

Dog	&Dog::operator=(const Dog &other)
{
	int	i;

	std::cout << "Dog Copy Assignment Operator Called.\n" << std::endl;
	i = 0;
	if (this != &other)
	{
		(*this).type = other.type;
		if ((*this).brain != NULL)
			delete (*this).brain;
		(*this).brain = new Brain();
		while (i < 100)
		{
			(*(*this).brain).setIdea(i, (*other.brain).getIdea(i));
			i++;
		}
	}
	return (*this);
}

Dog::~Dog(void)
{
	std::cout << "Dog Destructor Called.\n" << std::endl;
	delete (*this).brain;
}

void	Dog::makeSound(void) const
{
	std::cout << "Wouf Wouf..." << std::endl;
}