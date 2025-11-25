/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:38:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 16:13:02 by as-rakot         ###   ########.fr       */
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
	std::cout << "BSP(A(0, 0), B(2, 0), C(1, 2), X(1, 1)) : attendu = 1, resultat = "
		<< bsp(Point(0, 0), Point(2, 0), Point(1, 2), Point(1.8, 0.1)) << std::endl;
	std::cout << "BSP(A(1, 1), B(4, 2), C(2, 5), X(2, 2)) : attendu = 1, resultat = "
		<< bsp(Point(1, 1), Point(4, 2), Point(2, 5), Point(2, 2)) << std::endl;
	std::cout << "BSP(A(1, 1), B(4, 2), C(2, 5), X(5, 5)) : attendu = 0, resultat = "
		<< bsp(Point(1, 1), Point(4, 2), Point(2, 5), Point(5, 5)) << std::endl;
		std::cout << "BSP(A(1, 1), B(4, 2), C(2, 5), X(1, 1)) : attendu = 1, resultat = "
		<< bsp(Point(1, 1), Point(4, 2), Point(2, 5), Point(1, 1)) << std::endl;
	std::cout << "BSP(A(1, 1), B(4, 2), C(2, 5), X(2.5, 1.5)) : attendu = 1, resultat = "
		<< bsp(Point(1, 1), Point(4, 2), Point(2, 5), Point(2.5, 1.5)) << std::endl;
	std::cout << "BSP(A(1, 1), B(2, 2), C(3, 3), X(1.5, 1.5)) : attendu = 1, resultat = "
		<< bsp(Point(1, 1), Point(2, 2), Point(3, 3), Point(1.5, 1.5)) << std::endl;
	std::cout << "BSP(A(0, 0), B(1, 0), C(0, 1), X(0.5, 0.50001)) : attendu = 0, resultat = "
		<< bsp(Point(0, 0), Point(1, 0), Point(0, 1), Point(0.5, 0.50001)) << std::endl;
	std::cout << "BSP(A(1, 1), B(2, 1), C(1, 2), X(3, 3)) : attendu = 0, resultat = "
		<< bsp(Point(1, 1), Point(2, 1), Point(1, 2), Point(3, 3)) << std::endl;
	return (0);
}