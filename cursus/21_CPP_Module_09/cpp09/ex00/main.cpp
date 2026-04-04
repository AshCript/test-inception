/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:50 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/04 17:21:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <string>
#include <cstdlib>

int	main(int argc, char *argv[]) {
	std::map<std::string, float>	exchangeRates;
	std::ifstream					dataFile("../../data.csv");
	std::string						line;

	std::getline(dataFile, line);

	while (std::getline(dataFile, line)) {
		std::stringstream ss(line);
		std::string date, rate;

		std::getline(ss, date, ',');
		std::getline(ss, rate, ',');
		std::stringstream	ss2(rate);

		ss2 >> exchangeRates[date];
		
	}
	for (const auto &pair : exchangeRates) {
		std::cout << pair.first << ": " << pair.second << std::endl;
	}

	return (0);
}