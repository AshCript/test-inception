/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 16:48:09 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/20 18:13:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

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
	ClapTrap &cp_1,
	ClapTrap &cp_2,
	ClapTrap &cp_3,
	ClapTrap &cp_4
)
{
	std::cout
		<<"----------------" << i << "----------------\n";
	print_clap_trap(cp_1);
	print_clap_trap(cp_2);
	print_clap_trap(cp_3);
	print_clap_trap(cp_4);
}

int	main(void)
{
	ClapTrap	cp_1;
	ClapTrap	cp_2;
	ClapTrap	cp_3("cp_3");
	ClapTrap	cp_4(cp_1);

	print_clap_traps(1, cp_1, cp_2, cp_3, cp_4);
	cp_2 = cp_1;
	print_clap_traps(2, cp_1, cp_2, cp_3, cp_4);
	cp_1.setName("cp_1");
	print_clap_traps(3, cp_1, cp_2, cp_3, cp_4);
	cp_2.setName("cp_2");
	print_clap_traps(4, cp_1, cp_2, cp_3, cp_4);
	cp_4.setName("cp_4");
	print_clap_traps(5, cp_1, cp_2, cp_3, cp_4);
	cp_4.setName("cp_4");
	print_clap_traps(6, cp_1, cp_2, cp_3, cp_4);
	cp_4.setName("cp_4_edited");
	print_clap_traps(7, cp_1, cp_2, cp_3, cp_4);
	cp_4 = cp_1;
	print_clap_traps(7, cp_1, cp_2, cp_3, cp_4);
	cp_1.attack("potato");
	cp_2.attack("cp_1");
	cp_3.attack("");
	cp_1.takeDamage(3);
	cp_1.beRepaired(2);
	cp_2.takeDamage(8);
	cp_2.attack("Soa 1");
	cp_2.attack("Sue 1");
	cp_2.attack("mamie 1");
	cp_2.attack("Soa 2");
	cp_2.attack("Sue 2");
	cp_2.attack("mamie 2");
	cp_2.attack("Soa 3");
	cp_2.attack("Sue 3");
	cp_2.attack("mamie 3");
	cp_2.attack("Soa 4");
	cp_2.attack("Sue 4");
	cp_2.attack("mamie 4");
	cp_2.attack("Soa 5");
	cp_2.attack("Sue 5");
	cp_2.attack("mamie 5");
	cp_2.attack("Soa 6");
	cp_2.attack("Sue 6");
	cp_2.attack("mamie 6");
	cp_2.beRepaired(5);
	cp_3.takeDamage(10);
	cp_3.attack("Imposter");
	cp_3.beRepaired(10);
	return (0);
}