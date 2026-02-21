/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:42:58 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/21 17:45:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

class	TestClass
{
	private :

	public :
		int	x, y;
		bool	operator<(TestClass const &other) const
		{
			return ((x * x + y * y) < (other.x * other.x + other.y * other.y));
		}
};

int	main(void)
{
	std::cout << "\033[1m\033[32m======================================" << std::endl;
	std::cout << "|       TEST CASE 1 : TYPE INT       |" << std::endl;
	std::cout << "======================================\033[0m\n" << std::endl;
	int	a(2);
	int	b(3);

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : a = " << a << ", b = " << b << std::endl;
	::swap(a, b);
	std::cout << "AFTER SWAP : a = " << a << ", b = " << b << std::endl;

	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(a, b) = min(" << a << ", " << b << ") = " << ::min(a, b) << std::endl;
	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(a, b) = max(" << a << ", " << b << ") = " << ::max(a, b) << std::endl;

	b = 2;
	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "ADDRESS OF a			: " << &a << std::endl;
	std::cout << "ADDRESS OF b			: " << &b << std::endl;
	std::cout << "ADDRESS RETURNED BY min(a, b)	: " << &(::min(a, b)) << std::endl;
	if (&(::min(a, b)) == &a)
		std::cout << "\033[1m\033[34mmin(a, b) returns exactly a\033[0m" << std::endl;
	else if (&(::min(a, b)) == &b)
		std::cout << "\033[1m\033[34mmin(a, b) returns exactly b\033[0m" << std::endl;
	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "ADDRESS OF a          : " << &a << std::endl;
	std::cout << "ADDRESS OF b          : " << &b << std::endl;
	std::cout << "ADDRESS RETURNED BY max(a, b) : " << &(::min(a, b)) << std::endl;
	if (&(::min(a, b)) == &a)
		std::cout << "\033[1m\033[34mmax(a, b) returns exactly a\033[0m" << std::endl;
	else if (&(::min(a, b)) == &b)
		std::cout << "\033[1m\033[34mmax(a, b) returns exactly b\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[32m======================================" << std::endl;
	std::cout << "|      TEST CASE 2 : TYPE FLOAT      |" << std::endl;
	std::cout << "======================================\033[0m\n" << std::endl;
	float	a_float(4.2);
	float	b_float(2.4);

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : a_float = " << a_float << ", b_float = " << b_float << std::endl;
	::swap(a, b);
	std::cout << "AFTER SWAP : a_float = " << a_float << ", b_float = " << b_float << std::endl;
 	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(a_float, b_float) = min(" << a_float << ", " << b_float << ") = " << ::min(a_float, b_float) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(a_float, b_float) = max(" << a_float << ", " << b_float << ") = " << ::max(a_float, b_float) << std::endl;

	std::cout << "\n\033[1m\033[32m=====================================" << std::endl;
	std::cout << "|      TEST CASE 3 : TYPE CHAR      |" << std::endl;
	std::cout << "=====================================\033[0m\n" << std::endl;

	std::cout << "\n\033[1m\033[32m=====================================" << std::endl;
	std::cout << "|     TEST CASE 4 : TYPE STRING     |" << std::endl;
	std::cout << "=====================================\033[0m\n" << std::endl;

	std::cout << "\n\033[1m\033[32m=====================================" << std::endl;
	std::cout << "|     TEST CASE 5 : TYPE OBJECT     |" << std::endl;
	std::cout << "=====================================\033[0m\n" << std::endl;

	return (0);
}
