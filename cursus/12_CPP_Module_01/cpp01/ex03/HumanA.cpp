/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:20:34 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 16:45:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanA::HumanA(void) :
	_weapon()
{
	(*this)._name = "";
	(*this)._weapon = new Weapon("Default Weapon");
	return ;
}

HumanA::HumanA(std::string name, Weapon &weapon)
{
	(*this)._name = name;
	(*this)._weapon = &weapon;
}

HumanA::~HumanA(void)
{
	return ;
}

std::string HumanA::getName(void) const
{
	return ((*this)._name);
}

HumanA	&HumanA::setName(std::string name)
{
	(*this)._name = name;
	return (*this);
}

Weapon	*HumanA::getWeapon(void) const
{
	return ((*this)._weapon);
}

HumanA	&HumanA::setWeapon(Weapon &weapon)
{
	(*this)._weapon = &weapon;
	return (*this);
}

void	HumanA::attack(void) const
{
	std::cout
		<< (*this).getName() << " attacks with their "
		<< (*(*this).getWeapon()).getType() << std::endl;
}