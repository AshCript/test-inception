/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 07:12:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/12 08:56:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie	*zombieHorde(int N, std::string name);

int	main(void)
{
	Zombie *horde;
	int		i;

	horde = zombieHorde(100, "Zombie Horde");
	(*horde).setName("First Zombie Horde");
	(*horde).announce();
	i = 0;
	std::cout << "\nHorde list:\n" << std::endl;
	while (i < 100)
	{
		horde[i].announce();
		i++;
	}
	delete [] horde;
	return (0);
}