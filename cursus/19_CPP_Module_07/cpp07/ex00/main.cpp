/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:42:58 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/20 19:04:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "======================================" << std::endl;
	std::cout << "|       TEST CASE 1 : TYPE INT       |" << std::endl;
	std::cout << "======================================\n" << std::endl;
	int	a(2);
	int	b(3);
	
	std::cout << "BEFORE SWAP : a = " << a << ", b = " << b << std::endl;
	::swap(a, b);
	std::cout << "AFTER SWAP : a = " << a << ", b = " << b << std::endl;
	std::cout << "min(a, b) = min(" << a << ", " << b << ") = " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) = max(" << a << ", " << b << ") = " << ::max(a, b) << std::endl;

	std::cout << "\n======================================" << std::endl;
	std::cout << "|      TEST CASE 2 : TYPE FLOAT      |" << std::endl;
	std::cout << "======================================\n" << std::endl;

	std::cout << "\n=====================================" << std::endl;
	std::cout << "|      TEST CASE 3 : TYPE CHAR      |" << std::endl;
	std::cout << "=====================================\n" << std::endl;

	std::cout << "\n=====================================" << std::endl;
	std::cout << "|     TEST CASE 4 : TYPE STRING     |" << std::endl;
	std::cout << "=====================================\n" << std::endl;

	return (0);
}
