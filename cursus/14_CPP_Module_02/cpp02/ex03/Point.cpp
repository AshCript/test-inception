/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 18:40:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(void) :
	_x(Fixed(0)),
	_y(Fixed(0))
{
	return ;
}

Point::Point(const Point &other)
{
	*this = other;
}

Point	&Point::operator=(const Point &other)
{
	(void)other;
	return (*this);
}

Point::~Point(void)
{
	return ;
}

Point::Point(float x, float y)
{
	Point(Fixed(x), Fixed(y));
	return ;
}

Point::Point(Fixed x, Fixed y) :
	_x(x),
	_y(y)
{
	return ;
}

Fixed	Point::getX(void) const
{
	return ((*this)._x);
}

Fixed	Point::getY(void) const
{
	return ((*this)._y);
}