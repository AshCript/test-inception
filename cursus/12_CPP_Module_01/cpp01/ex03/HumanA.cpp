/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:20:34 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/24 14:41:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

static Weapon default_weapon("scissors");

HumanA::HumanA(void) :
	_weapon(default_weapon)
{
	(*this)._name = "";
	return ;
}

HumanA::HumanA(std::string name, Weapon &weapon) :
	_weapon(weapon)
{
	(*this)._name = name;
}

HumanA::~HumanA(void)
{
	return ;
}

std::string HumanA::getName(void) const
{
	return ((*this)._name);
}

HumanA	&HumanA::setName(const std::string &name)
{
	(*this)._name = name;
	return (*this);
}

Weapon	&HumanA::getWeapon(void) const
{
	return ((*this)._weapon);
}

HumanA	&HumanA::setWeapon(Weapon &weapon)
{
	(*this)._weapon = weapon;
	return (*this);
}

void	HumanA::attack(void) const
{
	std::cout
		<< (*this).getName() << " attacks with their "
		<< ((*this).getWeapon()).getType() << std::endl;
}