/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:51 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 18:39:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

# include "Fixed.hpp"

class	Point
{
	private:
		const Fixed	_x;
		const Fixed	_y;
	public:
		Point(void);
		Point(const Point &other);
		Point	&operator=(const Point &other);
		~Point(void);

		Point(float x, float y);
		Point(Fixed x, Fixed y);

		Fixed	getX(void) const;
		Fixed	getY(void) const;
};

#endif