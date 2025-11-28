/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 14:45:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/28 16:32:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <string>
#include <iostream>

ClapTrap::ClapTrap(void) :
	_name("Default"),
	_hit_points(10),
	_energy_points(10),
	_attack_damage(0)
{
	std::cout << "ClapTrap Default Constructor Called!" << std::endl;
	std::cout << "[WARNING] This ClapTrap has no name. Give it!\n" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrap Copy Constructor Called!\n" << std::endl;
	(*this) = other;
}

ClapTrap	&ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrap Copy Assignment Operator Called!\n" << std::endl;
	if (this != &other)
	{
		(*this)._name = other._name;
		(*this)._hit_points = other._hit_points;
		(*this)._energy_points = other._energy_points;
		(*this)._attack_damage = other._attack_damage;
	}
	return (*this);
}

ClapTrap::~ClapTrap(void)
{
	std::cout << "ClapTrap Destructor Called!\n" << std::endl;
	return ;
}

ClapTrap::ClapTrap(const std::string name) :
	_name(name),
	_hit_points(10),
	_energy_points(10),
	_attack_damage(0)
{
	std::cout << "ClapTrap Personalized Constructor Called!\n" << std::endl;
	if (name.empty())
		std::cout
			<< "[WARNING] This ClapTrap has no name. Give it!\n"
			<< std::endl;
	else
		std::cout
			<< "ClapTrap with name "
			<< name
			<< " created successfully!\n"
			<< std::endl;
}

std::string	ClapTrap::getName(void) const
{
	return ((*this)._name);
}

int	ClapTrap::getHitPoints(void) const
{
	return ((*this)._hit_points);
}

int	ClapTrap::getEnergyPoints(void) const
{
	return ((*this)._energy_points);
}
int	ClapTrap::getAttackDamage(void) const
{
	return ((*this)._attack_damage);
}

ClapTrap	&ClapTrap::setName(std::string name)
{
	if ((*this).getName() == name)
		std::cout
			<< "ClapTrap Name NOT CHANGED : "
			<< name
			<< ".\n"
			<< std::endl;
	else
	{
		if (((*this).getName().empty()))
		std::cout
			<< "This anonymous ClapTrap now has a name."
			<< " It is called : "
			<< name
			<< ".\n"
			<< std::endl;
		else
			std::cout
				<< "ClapTrap with name "
				<< (*this).getName().length()
				<< " becomes : "
				<< name
				<< ".\n"
				<< std::endl;
		(*this)._name = name;
	}
	return (*this);
}

ClapTrap	&ClapTrap::setHitPoints(int hit_points)
{
	(*this)._hit_points = hit_points;
	return (*this);
}

ClapTrap	&ClapTrap::setEnergyPoints(int energy_points)
{
	(*this)._energy_points = energy_points;
	return (*this);
}

ClapTrap	&ClapTrap::setAttackDamage(int attack_damage)
{
	(*this)._attack_damage = attack_damage;
	return (*this);
}

void	ClapTrap::attack(const std::string &target)
{
	if ((*this).getHitPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ClapTrap "
			<< (*this).getName()
			<< " can't attack anymore. It has 0 hit points.\n"
			<< std::endl;
		return ;
	}
	if ((*this).getEnergyPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ClapTrap "
			<< (*this).getName()
			<< " hasn't enough energy to attack!\n"
			<< std::endl;
		return ;
	}
	if (target.empty())
	{
		std::cout
			<< "[ERROR] ClapTrap can't attack. "
			<< " The target must have a name.\n"
			<< std::endl;
		return ;
	}
	(*this).setEnergyPoints((*this).getEnergyPoints() - ATTACK_DAMAGE);
	(*this).setAttackDamage((*this).getAttackDamage() + ATTACK_DAMAGE);
	std::cout
		<< "ClapTrap "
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

void	ClapTrap::takeDamage(unsigned int amount)
{
	(*this).setHitPoints((*this).getHitPoints() - amount);
	std::cout
		<< "[CRITICAL] ClapTrap "
		<< (*this).getName()
		<< " received "
		<< amount
		<< " damage points!";
	if ((*this).getHitPoints() > 0)
		std::cout
			<< " It has "
			<< (*this).getHitPoints()
			<< " Hit Points remaining!!!\n"
			<< std::endl;
	else
	{
		if ((*this).getHitPoints() < 0)
			(*this).setHitPoints(0);
		std::cout
			<< " It has NO Hit Points remaining!!!\n"
			<< std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if ((*this).getHitPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ClapTrap "
			<< (*this).getName()
			<< " is OUT OF SERVICE and can't be repaired ANYMORE!\n"
			<< std::endl;
		return ;
	}
	if ((*this).getEnergyPoints() <= 0)
	{
		std::cout
			<< "[ERROR] ClapTrap "
			<< (*this).getName()
			<< " hasn't enough energy to get repaired itself!\n"
			<< std::endl;
		return ;
	}
	(*this).setEnergyPoints((*this).getEnergyPoints() - AMOUNT);
	(*this).setHitPoints((*this).getHitPoints() + amount);
	std::cout
		<< "[REPAIRED] ClapTrap "
		<< (*this).getName()
		<< " gained "
		<< amount
		<< " Hit Points! It has "
		<< (*this).getHitPoints()
		<< " Hit Points remaining!!!\n"
		<< std::endl;
}