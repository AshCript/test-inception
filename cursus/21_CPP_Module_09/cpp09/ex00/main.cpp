/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:50 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/05 23:25:49 by as-rakot         ###   ########.fr       */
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
	BitcoinExchange	be;

	if (argc != 2)
	{
		std::cerr << "Usage : ./btc input_file.txt" << std::endl;
		return (1);
	}

	try
	{
		be.initDatabase("./data.csv");
		be.processInput(argv[1]);
	}
	catch(std::exception const &e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	return (0);
}