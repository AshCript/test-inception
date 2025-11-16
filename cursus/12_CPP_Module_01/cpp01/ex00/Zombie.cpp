/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 20:51:22 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/12 07:05:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>
#include <string>

Zombie::Zombie(void)
{
	(*this).setName("");
	return ;
}

Zombie::Zombie(std::string name)
{
	(*this).setName(name);
	return ;
}

Zombie::~Zombie(void)
{
	std::cout << "[DESTROYED] " << (*this).getName() << "." << std::endl;
}

std::string	Zombie::getName(void) const
{
	return ((*this)._name);
}

Zombie	&Zombie::setName(std::string name)
{
	(*this)._name = name;
	return (*this);
}

void	Zombie::announce(void) const
{
	std::cout << (*this).getName() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}