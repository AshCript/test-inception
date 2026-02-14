/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 19:14:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/14 18:53:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <iostream>

int	main(void)
{
	Base *b = new Base();
	Base *unknown_pointer = (*b).generate();
	Base &unknown_reference = *unknown_pointer;
	Base *null_pointer  = NULL;

	std::cout << "===========================================================" << std::endl;
	std::cout << "\nTEST CASE 1 : calling identify by passing a pointer as argument." << std::endl;
	(*b).identify(unknown_pointer);
	std::cout << "\n===========================================================" << std::endl;
	std::cout << "\nTEST CASE 2 : calling identify by passing a dereferenced pointer as argument." << std::endl;
	(*b).identify(*unknown_pointer);
	std::cout << "\n===========================================================" << std::endl;
	std::cout << "\nTEST CASE 3 : calling identify by passing a reference as argument." << std::endl;
	(*b).identify(unknown_reference);
	std::cout << "\n===========================================================" << std::endl;
	std::cout << "\nTEST CASE 4 : calling identify by passing a NULL pointer as argument." << std::endl;
	(*b).identify(null_pointer);
	std::cout << "\n===========================================================" << std::endl;
	std::cout << "\nTEST CASE 4 : calling identify by passing a dereferenced NULL pointer as argument." << std::endl;
	(*b).identify(*null_pointer);
	std::cout << "\n===========================================================" << std::endl;

	delete b;
	delete unknown_pointer;
	return (0);
}