/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 20:51:02 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 06:57:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie	*newZombie(std::string name);
void	randomChump(std::string name);

int	main(void)
{
	Zombie	*zombie1;
	Zombie	*zombie2;

	zombie1 = newZombie("Zombie 1");
	(*zombie1).announce();
	delete (zombie1);
	randomChump("Chumpie 1");
	randomChump("Chumpie 2");
	zombie2 = newZombie("Zombie 2");
	(*zombie2)
			.setName("Zombie 2 edited")
			.announce();
	delete (zombie2);
	return (0);
}