/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 15:57:40 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/28 16:04:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"
#include <iostream>

int	main(void)
{
	DiamondTrap diamond("SuperDiamond");

	std::cout << "Name: " << diamond.getName() << std::endl;
	std::cout << "HP: " << diamond.getHitPoints() << std::endl;
	std::cout << "Energy: " << diamond.getEnergyPoints() << std::endl;
	std::cout << "Attack Damage: " << diamond.getAttackDamage() << std::endl;
	diamond.attack("Robot");
	diamond.takeDamage(30);
	std::cout << "HP after attack: " << diamond.getHitPoints() << std::endl;
	diamond.beRepaired(20);
	std::cout << "HP after reparation: " << diamond.getHitPoints() << std::endl;
	diamond.whoAmI();
	diamond.attack("Terminator");
	diamond.guardGate();
	diamond.highFivesGuys();
	diamond.takeDamage(100);
	std::cout << "HP after heavy damage: " << diamond.getHitPoints() << std::endl;
	diamond.beRepaired(50);
	std::cout << "HP after reparation attempt: " << diamond.getHitPoints() << std::endl;
	return (0);
}