/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 14:15:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/28 19:36:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap(void) :
	ClapTrap("default_clap_name"),
	ScavTrap(),
	FragTrap()
{
	(*this)._name = "default";
	(*this).setHitPoints(FragTrap::getFragHitPoints());
	(*this).setEnergyPoints(ScavTrap::getScavEnergyPoints());
	(*this).setAttackDamage(FragTrap::getFragAttackDamage());
	std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other) :
	ClapTrap(other),
	ScavTrap(other),
	FragTrap(other)
{
	*this = other;
	std::cout << "DiamondTrap Copy constructor called" << std::endl;
}

DiamondTrap	&DiamondTrap::operator=(const DiamondTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
        ScavTrap::operator=(other);
        FragTrap::operator=(other);
		(*this)._name = other._name;
	}
	return (*this);
}

DiamondTrap::~DiamondTrap(void)
{
	std::cout << "DiamondTrap Destructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name) :
	ClapTrap(name + "_clap_name"),
	ScavTrap(name),
	FragTrap(name)
{
	(*this)._name = name;
	(*this).setHitPoints(FragTrap::getFragHitPoints());
	(*this).setEnergyPoints(ScavTrap::getScavEnergyPoints());
	(*this).setAttackDamage(FragTrap::getFragAttackDamage());
	std::cout << "DiamondTrap Personalized constructor called" << std::endl;
}

std::string	DiamondTrap::getName(void) const
{
	return ((*this)._name);
}

void	DiamondTrap::attack(const std::string &target)
{
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI(void)
{
	std::cout
		<< "DiamondTrap name: "
		<< (*this).getName()
		<< ", ClapTrap name: "
		<< ClapTrap::getName()
		<< std::endl;
}