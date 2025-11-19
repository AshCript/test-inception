/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/19 19:59:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(void)
{
	(*this)._x = 0;
	(*this)._y = 0;
}

Point::Point(const Point &other)
{
	*this = other;
}

Point	&Point::operator=(const Point &other)
{
	if (this != &other)
		(*this)
			.setX(other.getX())
			.setY(other.getY());
	return (*this);
}

Point::~Point(void)
{
	return ;
}

Point::Point(float x, float y)
{
	(*this)._x = x;
	(*this)._y = y;
}

float	Point::getX(void) const
{
	return ((*this)._x);
}

Point	&Point::setX(float x)
{
	(*this)._x = x;
	return (*this);
}

float	Point::getY(void) const
{
	return ((*this)._y);
}

Point	&Point::setY(float y)
{
	(*this)._y = y;
	return (*this);
}