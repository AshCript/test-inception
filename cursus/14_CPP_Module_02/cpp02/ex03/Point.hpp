/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 22:56:51 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/18 23:23:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

class	Point
{
	private:
		float	_x;
		float	_y;
	public:
		Point(void);
		Point(const Point &other);
		Point	&operator=(const Point &other);
		~Point(void);

		float	getX(void) const;
		Point	&setX(float x);
		float	getY(void) const;
		Point	&setY(float y);
};

#endif