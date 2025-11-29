/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 16:48:09 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/29 11:54:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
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
	ClapTrap &ct_1,
	ClapTrap &ct_2,
	ClapTrap &ct_3,
	ClapTrap &ct_4
)
{
	std::cout
		<<"----------------CLAP TRAPS----------------\n";
	print_clap_trap(ct_1);
	print_clap_trap(ct_2);
	print_clap_trap(ct_3);
	print_clap_trap(ct_4);
}

void	print_scav_trap(ScavTrap &st)
{
	std::cout << "Name          : " << st.getName() << std::endl;
	std::cout << "Hit Points    : " << st.getHitPoints() << std::endl;
	std::cout << "Energy Points : " << st.getEnergyPoints() << std::endl;
	std::cout << "Attack Damage : " << st.getAttackDamage() << std::endl;
	std::cout << "-----------------------------------------\n" << std::endl;
}

void	print_scav_traps(
	ScavTrap &st_1,
	ScavTrap &st_2,
	ScavTrap &st_3,
	ScavTrap &st_4
)
{
	std::cout
		<<"----------------SCAV TRAPS----------------\n";
	print_scav_trap(st_1);
	print_scav_trap(st_2);
	print_scav_trap(st_3);
	print_scav_trap(st_4);
}

static void	test_clap_trap()
{
	ClapTrap	ct_1;
	ClapTrap	ct_2;
	ClapTrap	ct_3("ct_3");
	ClapTrap	ct_4(ct_1);

	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_2 = ct_1;
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_1.setName("ct_1");
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_2.setName("ct_2");
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4");
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4");
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_4.setName("ct_4_edited");
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_4 = ct_1;
	print_clap_traps(ct_1, ct_2, ct_3, ct_4);
	ct_1.attack("potato");
	ct_2.attack("ct_1");
	ct_3.attack("");
	ct_1.takeDamage(3);
	ct_1.beRepaired(2);
	ct_2.takeDamage(8);
	ct_2.attack("Soa 1");
	ct_2.attack("Sue 1");
	ct_2.attack("mamie 1");
	ct_2.attack("Soa 2");
	ct_2.attack("Sue 2");
	ct_2.attack("mamie 2");
	ct_2.attack("Soa 3");
	ct_2.attack("Sue 3");
	ct_2.attack("mamie 3");
	ct_2.attack("Soa 4");
	ct_2.attack("Sue 4");
	ct_2.attack("mamie 4");
	ct_2.attack("Soa 5");
	ct_2.attack("Sue 5");
	ct_2.attack("mamie 5");
	ct_2.attack("Soa 6");
	ct_2.attack("Sue 6");
	ct_2.attack("mamie 6");
	ct_2.beRepaired(5);
	ct_3.takeDamage(10);
	ct_3.attack("Imposter");
	ct_3.beRepaired(10);
}

static void	test_scav_trap()
{
	ScavTrap	st_1;
	ScavTrap	st_2;
	ScavTrap	st_3("st_3");
	ScavTrap	st_4(st_1);

	print_scav_traps(st_1, st_2, st_3, st_4);
	st_1.setName("st_1");
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_2 = st_1;
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_2.setName("st_2");
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_4.setName("st_4");
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_4.setName("st_4_edited");
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_4 = st_1;
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_1.attack("potato");
	st_2.attack("st_1");
	st_3.attack("");
	st_1.takeDamage(3);
	st_1.beRepaired(2);
	st_2.takeDamage(8);
	st_2.attack("Soa 1");
	st_2.attack("Sue 1");
	st_2.attack("mamie 1");
	st_2.attack("Soa 2");
	st_2.attack("Sue 2");
	st_2.attack("mamie 2");
	st_2.attack("Soa 3");
	st_2.attack("Sue 3");
	st_2.attack("mamie 3");
	st_2.attack("Soa 4");
	st_2.attack("Sue 4");
	st_2.attack("mamie 4");
	st_2.attack("Soa 5");
	st_2.attack("Sue 5");
	st_2.attack("mamie 5");
	st_2.attack("Soa 6");
	st_2.attack("Sue 6");
	st_2.attack("mamie 6");
	st_2.beRepaired(5);
	st_3.takeDamage(10);
	st_3.attack("Imposter");
	st_3.beRepaired(10);
	print_scav_traps(st_1, st_2, st_3, st_4);
	st_1.guardGate();
	st_2.guardGate();
	st_3.guardGate();
	st_4.guardGate();
}

int	main(void)
{
	test_clap_trap();
	test_scav_trap();
	return (0);
}