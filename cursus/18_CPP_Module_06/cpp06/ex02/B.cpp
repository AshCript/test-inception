/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   B.cpp                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:42:33 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:27:29 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "B.hpp"

B::B(void)
{
    
}

B::B(B const &other) : Base(other)
{
	*this = other;
}

B	&B::operator=(B const &other)
{
	(void) other;
	return (*this);
}

B::~B(void)
{

}