/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:20:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 17:17:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include <string>

Weapon::Weapon(void)
{
	(*this)._type = "scissors";
	return ;
}

Weapon::Weapon(std::string type)
{
	(*this)._type = type;
	return ;
}

Weapon::~Weapon()
{
	return ;
}

const std::string	&Weapon::getType(void) const
{
	return ((*this)._type);
}

Weapon &Weapon::setType(std::string type)
{
	(*this)._type = type;
	return (*this);
}