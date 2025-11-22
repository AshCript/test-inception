/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:20:59 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 16:48:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(void) :
	_weapon()
{
	(*this)._name = "";
	return ;
}

HumanB::HumanB(std::string name) :
	_weapon()
{
	(*this)._name = name;
}

HumanB::~HumanB(void)
{
	return ;
}

std::string HumanB::getName(void) const
{
	return ((*this)._name);
}

HumanB	&HumanB::setName(std::string name)
{
	(*this)._name = name;
	return (*this);
}

Weapon	*HumanB::getWeapon(void) const
{
	return ((*this)._weapon);
}

HumanB	&HumanB::setWeapon(Weapon &weapon)
{
	(*this)._weapon = &weapon;
	return (*this);
}

void	HumanB::attack(void) const
{
	if ((*this).getWeapon())
		std::cout
			<< (*this).getName()
			<< " attacks with their "
			<< (*(*this).getWeapon()).getType()
			<< std::endl;
	else
		std::cout
			<< (*this).getName()
			<< " cant't attack! No weapon!!!"
			<< std::endl;
}