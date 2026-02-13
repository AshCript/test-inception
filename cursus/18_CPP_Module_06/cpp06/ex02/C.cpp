/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   C.cpp                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:42:40 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:27:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "C.hpp"

C::C(void)
{
    
}

C::C(C const &other) : Base(other)
{
	*this = other;
}

C	&C::operator=(C const &other)
{
	(void) other;
	return (*this);
}

C::~C(void)
{

}