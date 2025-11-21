/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 16:48:09 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/21 22:17:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>
#include <sstream>

void	print_clap_trap(ClapTrap &cp)
{
	std::cout << "Name          : " << cp.getName() << std::endl;
	std::cout << "Hit Points    : " << cp.getHitPoints() << std::endl;
	std::cout << "Energy Points : " << cp.getEnergyPoints() << std::endl;
	std::cout << "Attack Damage : " << cp.getAttackDamage() << std::endl;
	std::cout << "-----------------------------------------\n" << std::endl;
}

void	print_clap_traps(
	int i,
	ClapTrap &ct1,
	ClapTrap &ct2,
	ClapTrap &ct3,
	ClapTrap &ct4
)
{
	std::cout
		<<"----------------" << i << "----------------\n";
	print_clap_trap(ct1);
	print_clap_trap(ct2);
	print_clap_trap(ct3);
	print_clap_trap(ct4);
}

int	main(void)
{
	ClapTrap			ct_1;
	ClapTrap			ct_2;
	ClapTrap			ct_3("ct_3");
	ClapTrap			ct_4(ct_1);
	int					i;
	std::stringstream	ss;

	print_clap_traps(1, ct_1, ct_2, ct_3, ct_4);
	ct_2 = ct_1;
	print_clap_traps(2, ct_1, ct_2, ct_3, ct_4);
	ct_1.setName("ct_1");
	print_clap_traps(3, ct_1, ct_2, ct_3, ct_4);
	ct_2.setName("ct_2");
	print_clap_traps(4, ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4");
	print_clap_traps(5, ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4");
	print_clap_traps(6, ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4_edited");
	print_clap_traps(7, ct_1, ct_2, ct_3, ct_4);
	ct_4 = ct_1;
	print_clap_traps(7, ct_1, ct_2, ct_3, ct_4);
	ct_1.attack("potato");
	ct_2.attack("ct_1");
	ct_3.attack("");
	ct_1.takeDamage(3);
	ct_1.beRepaired(2);
	ct_2.takeDamage(8);
	i = 0;
	while (++i <= 20)
	{
		ss << "Target_" << i;
		ct_2.attack(ss.str());
		ss.str("");
	}
	ct_2.beRepaired(5);
	ct_3.takeDamage(10);
	ct_3.attack("Imposter");
	ct_3.beRepaired(10);
	return (0);
}