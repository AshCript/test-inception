/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   A.cpp                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:42:26 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:25:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"

A::A(void)
{

}

A::A(A const &other) : Base(other)
{
	*this = other;
}

A	&A::operator=(A const &other)
{
	(void) other;
	return (*this);
}

A::~A(void)
{

}