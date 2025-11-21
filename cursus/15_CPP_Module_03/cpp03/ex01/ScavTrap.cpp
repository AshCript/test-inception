/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:27:11 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/21 21:18:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>
#include <string>

ScavTrap::ScavTrap(void) : ClapTrap()
{
	std::cout << "ScavTrap Default Constructor Called!" << std::endl;
	(*this)._hit_points = 100;
	(*this)._energy_points = 50;
	(*this)._attack_damage = 20;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap Copy Constructor Called!\n" << std::endl;
}

ScavTrap	&ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap Copy Assignment Operator Called!\n" << std::endl;
	if (this != &other)
	{
		(*this)._name = other._name;
		(*this)._hit_points = other._hit_points;
		(*this)._energy_points = other._energy_points;
		(*this)._attack_damage = other._attack_damage;
	}
	return (*this);
}

ScavTrap::~ScavTrap(void)
{
	std::cout << "ScavTrap Destructor Called!\n" << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	std::cout << "ScavTrap Personalized Constructor Called!\n" << std::endl;
	(*this)._hit_points = 100;
	(*this)._energy_points = 50;
	(*this)._attack_damage = 20;
}

void	ScavTrap::attack(const std::string &target)
{
	if ((*this).getHitPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ScavTrap "
			<< (*this).getName()
			<< " can't attack anymore. It has 0 hit points.\n"
			<< std::endl;
		return ;
	}
	if ((*this).getEnergyPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ScavTrap "
			<< (*this).getName()
			<< " hasn't enough energy to attack!\n"
			<< std::endl;
		return ;
	}
	if (target.empty())
	{
		std::cout
			<< "[ERROR] ScavTrap can't attack. "
			<< " The target must have a name.\n"
			<< std::endl;
		return ;
	}
	(*this).setEnergyPoints((*this).getEnergyPoints() - ATTACK_DAMAGE);
	(*this).setAttackDamage((*this).getAttackDamage() + ATTACK_DAMAGE);
	std::cout
		<< "ScavTrap "
		<< (*this).getName()
		<< " attacks "
		<< target
		<< " causing "
		<< ATTACK_DAMAGE
		<< " points of damage!"
		<< " TOTAL DAMAGE CAUSED : "
		<< (*this).getAttackDamage()
		<< ".\n"
		<< std::endl;
}

void	ScavTrap::guardGate(void)
{
	std::cout
		<< "ScavTrap "
		<< (*this).getName()
		<< " is now in Gate keeper mode."
		<< std::endl;
}