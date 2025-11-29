/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 21:07:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 12:10:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include "ClapTrap.hpp"
#include <iostream>
#include <string>

FragTrap::FragTrap(void) : ClapTrap()
{
	std::cout << "FragTrap Default Constructor Called!" << std::endl;
	(*this)._hit_points = 100;
	(*this)._energy_points = 100;
	(*this)._attack_damage = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap Copy Constructor Called!\n" << std::endl;
}

FragTrap	&FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap Copy Assignment Operator Called!\n" << std::endl;
	if (this != &other)
	{
		(*this)._name = other._name;
		(*this)._hit_points = other._hit_points;
		(*this)._energy_points = other._energy_points;
		(*this)._attack_damage = other._attack_damage;
	}
	return (*this);
}

FragTrap::~FragTrap(void)
{
	std::cout << "FragTrap Destructor Called!\n" << std::endl;
}

FragTrap::FragTrap(const std::string name) : ClapTrap(name)
{
	std::cout << "FragTrap Personalized Constructor Called!\n" << std::endl;
	(*this)._hit_points = 100;
	(*this)._energy_points = 100;
	(*this)._attack_damage = 30;
}

void	FragTrap::highFivesGuys(void)
{
	if ((*this).getHitPoints() > 0)
		std::cout
			<< "FragTrap "
			<< (*this).getName()
			<< " asks for a POSITIVE HIGH-FIVE! "
			<< "It's time to celebrate!"
			<< std::endl;
	else
		std::cout
			<< "[ERROR] FragTrap "
			<< (*this).getName()
			<< " can't ask for a POSITIVE HIGH-FIVE! "
			<< "He has NO Hit Points remaining!"
			<< std::endl;
}

unsigned int FragTrap::getFragHitPoints(void)
{
	return (100);
}

unsigned int FragTrap::getFragAttackDamage(void)
{
	return (30);
}