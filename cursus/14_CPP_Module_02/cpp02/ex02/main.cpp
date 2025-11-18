/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:38:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/18 18:22:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

int	main(void)
{
	Fixed		a;
	// Fixed const	b( Fixed( 5.05f ) * Fixed( 2 ) );
	Fixed const	b( Fixed( 5.05f ));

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
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	// std::cout << ++a << std::endl;
	// std::cout << a << std::endl;
	// std::cout << a++ << std::endl;
	// std::cout << a << std::endl;
	// std::cout << b << std::endl;
	// std::cout << Fixed::max( a, b ) << std::endl;
	return (0);
}