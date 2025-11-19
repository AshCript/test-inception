/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:38:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/19 20:36:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

bool	bsp(const Point a, const Point b, const Point c, const Point x);

int	main(void)
{
	Fixed		a;
	Fixed const	b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << "\n----- TEST : > -----\n" << std::endl;
	std::cout << "a > b : " << (a > b) << std::endl;
	std::cout << "b > a : " << (b > a) << std::endl;
	std::cout << "\n----- TEST : < -----\n" << std::endl;
	std::cout << "a < b : " << (a < b) << std::endl;
	std::cout << "b < a : " << (b < a) << std::endl;
	std::cout << "\n----- TEST : >= -----\n" << std::endl;
	std::cout << "a >= b : " << (a >= b) << std::endl;
	std::cout << "b >= a : " << (b >= a) << std::endl;
	std::cout << "\n----- TEST : <= -----\n" << std::endl;
	std::cout << "a <= b : " << (a <= b) << std::endl;
	std::cout << "b <= a : " << (b <= a) << std::endl;
	std::cout << "\n----- TEST : == -----\n" << std::endl;
	std::cout << "a == b : " << (a == b) << std::endl;
	std::cout << "b == a : " << (b == a) << std::endl;
	std::cout << "\n----- TEST : != -----\n" << std::endl;
	std::cout << "a != b : " << (a != b) << std::endl;
	std::cout << "b != a : " << (b != a) << std::endl;
	std::cout << "\n----- TEST : + -----\n" << std::endl;
	std::cout << "a + b : " << (a + b) << std::endl;
	std::cout << "b + a : " << (b + a) << std::endl;
	std::cout << "\n----- TEST : - -----\n" << std::endl;
	std::cout << "a - b : " << (a - b) << std::endl;
	std::cout << "b - a : " << (b - a) << std::endl;
	std::cout << "\n----- TEST : * -----\n" << std::endl;
	std::cout << "a * b : " << (a * b) << std::endl;
	std::cout << "b * a : " << (b * a) << std::endl;
	std::cout << "\n----- TEST : + -----\n" << std::endl;
	std::cout << "a / b : " << (a / b) << std::endl;
	std::cout << "b / a : " << (b / a) << std::endl;
	std::cout << "a : " << a << std::endl;
	std::cout << "++a : " << ++a << std::endl;
	std::cout << "a : " << a << std::endl;
	std::cout << "a++ :" << a++ << std::endl;
	std::cout << "a :" << a << std::endl;
	std::cout << "b : " << b << std::endl;
	std::cout << "max(a, b) : " << Fixed::max( a, b ) << std::endl;
	std::cout << "\n\n\n----- TEST BSP : + -----\n" << std::endl;
	std::cout << "BSP(A(0, 0), B(2, 0), C(1, 2), X(1, 1)) : "
		<< bsp(Point(0, 0), Point(2, 0), Point(1, 2), Point(1.8, 0.1)) << std::endl;
	return (0);
}