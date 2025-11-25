/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:59 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 23:24:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

static const Point	sum_vect(const Point &a, const Point &b)
{
	return (Point(b.getX().toFloat() - a.getX().toFloat(), b.getY().toFloat() - a.getY().toFloat()));
}

static const Fixed	cross_product(Point a, Point b)
{
	return ((a.getX().toFloat() * b.getY().toFloat()) - (a.getY().toFloat() * b.getX().toFloat()));
}

static bool	is_inside(const Fixed *cross_product)
{
	if ((cross_product[0] >= Fixed(0) and cross_product[1] >= Fixed(0)
		and cross_product[2] >= Fixed(0)) or (cross_product[0] <= Fixed(0)
		and cross_product[1] <= Fixed(0) and cross_product[2] <= Fixed(0))
	)
		return (true);
	return (false);
}

bool	bsp(const Point a, const Point b, const Point c, const Point x)
{
	Fixed	cross_products[3];

	cross_products[0] = cross_product(sum_vect(a, x), sum_vect(a, b));
	cross_products[1] = cross_product(sum_vect(b, x), sum_vect(b, c));
	cross_products[2] = cross_product(sum_vect(c, x), sum_vect(c, a));
	return (is_inside(cross_products));
}