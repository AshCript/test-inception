/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 11:43:31 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/07 12:12:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cstdlib>
#include "ScalarConverter.hpp"

int	main(int argc, char *argv[])
{
	std::string	str;

	if (argc != 2)
	{
		std::cout << "USAGE : ./convert <str>" << std::endl;
		return (1);
	}
	str = argv[1];
	std::cout << std::atoi(str.c_str()) << std::endl;
	std::cout << std::atof(str.c_str()) << std::endl;
	std::cout << std::atol(str.c_str()) << std::endl;

	ScalarConverter::convert(str);
	return (0);
}