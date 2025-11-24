/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 07:27:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/24 13:04:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>

Zombie	*zombieHorde(int N, std::string name)
{
	int					i;
	Zombie				*hordes;

	if (N <= 0)
		return (NULL);
	hordes = new Zombie[N];
	i = 0;
	while (i < N)
	{
		hordes[i].setName(name);
		i++;
	}
	return (hordes);
}