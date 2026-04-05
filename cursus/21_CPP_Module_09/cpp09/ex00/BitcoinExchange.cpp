/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:45 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/05 18:29:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
#include <iterator>
#include <map>

BitcoinExchange::BitcoinExchange(void) :
	_exchange_rate_database()
{

}

BitcoinExchange::BitcoinExchange(BitcoinExchange const &other)
{
	*this = other;
}

BitcoinExchange	&BitcoinExchange::operator=(BitcoinExchange const &other)
{
	static_cast<void>(other);
	return (*this);
}

BitcoinExchange::~BitcoinExchange(void)
{

}

float	BitcoinExchange::getExchangeRateDatabaseByDate(std::string const &date)
{
	std::string	prev_date;

	try
	{
		std::map<std::string, float>::const_reverse_iterator	it(this->_exchange_rate_database.upper_bound(date));
		prev_date = it->first;

		while (it != this->_exchange_rate_database.rend())
		{
			std::cout << it->first << " : " << it->second << " (" << prev_date << ")" << std::endl;
			if (prev_date > date)
			{
				prev_date = it->first;
				it++;
			}
			else
			{
				break ;
			}
		}
	}
	catch(const std::exception& e)
	{
		return (0);
	}
	return (this->_exchange_rate_database[prev_date]);
}

void	BitcoinExchange::initDatabase(std::string const &filename)
{
	std::ifstream	file(filename);
	std::string		line;

	if (!file.is_open())
		throw std::runtime_error("Error: Could not open file.");

	while (std::getline(file, line))
	{
		std::stringstream	ss(line);
		std::string			date_str;
		std::string			rate_str;

		if (std::getline(ss, date_str, ',') && std::getline(ss, rate_str, ','))
		{
			// Checking date_str format here.
			// ...
			// Checking rate_str format here.
			// ...
			try
			{
				std::stringstream	ss_rate_value;
				double				d_rate_value;

				ss_rate_value << rate_str;
				ss_rate_value >> d_rate_value;
				this->_exchange_rate_database[date_str] = d_rate_value;
			}
			catch(const std::exception& e)
			{
				std::string	error_message;
	
				error_message = "Error: Invalid rate value: " + rate_str;
				throw   std::runtime_error(error_message);
			}
		}
	}
}