/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:06:16 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/16 17:34:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

int	main(void)
{
	Harl	harl;

	std::cout << "-- TEST 1 : DEBUG ---" << std::endl;
	harl.complain("DEBUG");
	std::cout << "-- TEST 2 : INFO ---" << std::endl;
	harl.complain("INFO");
	std::cout << "-- TEST 3 : WARNING ---" << std::endl;
	harl.complain("WARNING");
	std::cout << "-- TEST 4 : ERROR ---" << std::endl;
	harl.complain("ERROR");
	std::cout << "-- TEST 5 : UNKNOWN ARG ---" << std::endl;
	harl.complain("PATATI");
	
	return (0);
}