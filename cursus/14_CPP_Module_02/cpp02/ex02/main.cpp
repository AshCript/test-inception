/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:38:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 16:55:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

int	main(void)
{
	Fixed		a;
	Fixed const	b(Fixed( 5.05f ) * Fixed( 2 ));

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
	std::cout << "max(b, a) : " << Fixed::max( b, a ) << std::endl;
	std::cout << "min(a, b) : " << Fixed::min( a, b ) << std::endl;
	std::cout << "min(b, a) : " << Fixed::min( b, a ) << std::endl;
	return (0);
}