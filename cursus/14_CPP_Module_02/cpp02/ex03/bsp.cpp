/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:59 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 17:55:02 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

static Point	sum_vect(Point a, Point b)
{
	Point	output;

	output = Point(b.getX() - a.getX(), b.getY() - a.getY());
	return (output);
}

static Fixed	cross_product(Point a, Point b)
{
	Fixed	output;

	output = (a.getX() * b.getY()) - (a.getY() * b.getX());
	return (output);
}

static bool	is_inside(Fixed *cross_product)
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