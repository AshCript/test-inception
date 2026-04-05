/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:50 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/05 18:30:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <map>
#include <string>
#include <cstdlib>
#include <stdexcept>

int	main(int argc, char *argv[]) {
	// std::map<std::string, float>	exchangeRates;
	// std::ifstream					dataFile("../../data.csv");
	// std::string						line;

	// std::getline(dataFile, line);

	// while (std::getline(dataFile, line)) {
	// 	std::stringstream ss(line);
	// 	std::string date, rate;

	// 	std::getline(ss, date, ',');
	// 	std::getline(ss, rate, ',');
	// 	std::stringstream	ss2(rate);

	// 	ss2 >> exchangeRates[date];
		
	// }
	// for (const auto &pair : exchangeRates) {
	// 	std::cout << pair.first << ": " << pair.second << std::endl;
	// }

	(void) argc;
	(void) argv;
	BitcoinExchange	be;
	try
	{
		be.initDatabase("../../data.csv");
		std::cout << be.getExchangeRateDatabaseByDate("2000-12-02") << std::endl;
	}
	catch(std::exception const &e)
	{
		std::cerr << e.what() << '\n';
	}
	return (0);
}