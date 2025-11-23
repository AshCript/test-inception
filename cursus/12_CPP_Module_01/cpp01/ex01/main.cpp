/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 07:12:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 17:15:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie	*zombieHorde(int N, std::string name);

int	main(void)
{
	Zombie *horde;
	std::string	name_prefix;
	int		i;
	int		horde_size;

	horde_size = 2;
	name_prefix = "";

	horde = zombieHorde(horde_size, name_prefix);
	if (!horde)
	{
		std::cout << "ERROR! N value must be more than 0." << std::endl;
		return (1);
	}
	(*horde).setName("First Zombie Horde");
	(*horde).announce();
	i = 0;
	std::cout << "\nHorde list:\n" << std::endl;
	while (i < horde_size)
	{
		horde[i].announce();
		i++;
	}
	delete [] horde;
	return (0);
}