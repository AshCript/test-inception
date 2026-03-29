/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 14:50:36 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 14:37:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <list>
#include <iostream>

int	main(void)
{
	int						arr[] = {1, 2, 3, 4, 5};
	std::vector<int> const 	vec(arr, arr + 5);
	std::list<int>			lis(arr, arr + 5);

	try
	{
		int vector_value1 = easyfind(vec, 3);
		std::cout << "Element found: " << vector_value1 << std::endl;
	}
	catch (const NotFoundException& e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		int vector_value2 = easyfind(vec, 42);
		std::cout << "Element found: " << vector_value2 << std::endl;
	}
	catch (const NotFoundException& e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		int list_value1 = easyfind(vec, 1);
		std::cout << "Element found: " << list_value1 << std::endl;
	}
	catch (const NotFoundException& e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		int list_value2 = easyfind(vec, 42);
		std::cout << "Element found: " << list_value2 << std::endl;
	}
	catch (const NotFoundException& e)
	{
		std::cerr << e.what() << std::endl;
	}
	return (0);
}