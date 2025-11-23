/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 07:27:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 15:52:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>
#include <sstream>

Zombie	*zombieHorde(int N, std::string name)
{
	int					i;
	Zombie				*hordes;
	std::stringstream	ss;

	if (N <= 0)
		return (NULL);
	hordes = new Zombie[N];
	i = 0;
	while (i < N)
	{
		ss << (i + 1);
		hordes[i].setName(name + "_" + ss.str());
		ss.str("");
		ss.clear();
		i++;
	}
	return (hordes);
}