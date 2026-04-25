/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:45 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/25 15:41:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
#include <iterator>
#include <algorithm>
#include <map>
#include <limits>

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
	if (this != &other)
	{
		this->_exchange_rate_database = other._exchange_rate_database;
	}
	return (*this);
}

BitcoinExchange::~BitcoinExchange(void)
{

}

float	BitcoinExchange::getExchangeRateDatabaseByDate(std::string const &date) const
{
	std::string	prev_date;

	try
	{
		std::map<std::string, float>::const_reverse_iterator	it(this->_exchange_rate_database.upper_bound(date));
		prev_date = it->first;

		while (it != this->_exchange_rate_database.rend())
		{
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
	return (this->_exchange_rate_database.at(prev_date));
}

void	BitcoinExchange::initDatabase(std::string const &filename)
{
	std::ifstream	file(filename.c_str());
	std::string		line;
	bool			header_loaded;

	if (!file.is_open())
		throw std::runtime_error("Error: Could not open file.");
	header_loaded = false;
	while (std::getline(file, line))
	{
		std::stringstream	ss(line);
		std::string			date_str;
		std::string			rate_str;

		if (!line.find(','))
			throw std::runtime_error("Error: BAD FORMAT");
		if (!header_loaded)
		{
			header_loaded = true;
			if (line != "date,exchange_rate")
				throw std::runtime_error("Error: Invalid header for the database file.");
			continue;
		}
		

		if (std::getline(ss, date_str, ',') and std::getline(ss, rate_str))
		{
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
				throw std::runtime_error(error_message);
			}
		}
	}
}

std::string	BitcoinExchange::trim(std::string const &str) const
{
	std::string	s("");
	size_t		i(0);
	size_t		j(str.length() - 1);

	while (isblank(str[i]))
		i++;
	while (isblank(str[j]))
		j--;
	return (str.substr(i, j - i + 1));
}

void	BitcoinExchange::processInput(std::string const &filename)
{
	std::ifstream	file(filename.c_str());
	std::string		line;
	bool			header_loaded;

	if (!file.is_open())
		throw std::runtime_error("Error: Could not open file.");
	header_loaded = false;
	while (std::getline(file, line))
	{
		std::stringstream	ss;
		std::string			date_str;
		std::string			rate_str;

		if (!header_loaded)
		{
			header_loaded = true;
			if (line != "date | value")
				throw std::runtime_error("Error: Invalid header for the input file.");
			continue;
		}
		ss << line;
		if (std::getline(ss, date_str, '|') and std::getline(ss, rate_str))
		{
			date_str = this->trim(date_str);
			rate_str = this->trim(rate_str);
			if (!isValidDate(date_str))
			{
				std::cerr << "Error: invalid date => " << date_str << std::endl;
				continue;
			}
			if (!isValidRate(rate_str))
			{
				std::cerr << "Error: invalid exchange rate => " << rate_str << std::endl;
				continue;
			}
			try
			{
				std::stringstream	ss_rate_value;
				long double			d_rate_value;
				float				result;

				ss_rate_value << rate_str;
				ss_rate_value >> d_rate_value;
				if (d_rate_value < 0)
				{
					std::cerr << "Error: not a positive number." << std::endl;
					continue ;
				}
				else if (d_rate_value > std::numeric_limits<int>::max())
				{
					std::cerr << "Error: too large number." << std::endl;
					continue ;
				}
				else if(d_rate_value > 1000)
				{
					std::cerr << "Error: invalid exchange rate => " << rate_str << std::endl;
					continue ;
				}
				result = d_rate_value * this->getExchangeRateDatabaseByDate(date_str);
				std::cout << date_str << " => " << d_rate_value << " = " << result << std::endl;
			}
			catch(const std::exception& e)
			{
				throw std::runtime_error("Error: Invalid rate value: " + rate_str);
			}
		}
		else
		{
			std::cerr << "Error: bad input => " + line << std::endl;
		}
	}
}

bool	BitcoinExchange::isValidDate(std::string const &date) const
{
	std::stringstream	ss;
	std::string			year_str;
	std::string			month_str;
	std::string			day_str;
	int					year;
	int					month;
	int					day;

	if (date.length() != 10 or date[4] != '-' or date[7] != '-')
		return (false);
	year_str = date.substr(0, 4);
	month_str = date.substr(5, 2);
	day_str = date.substr(8, 2);
	ss << year_str;
	ss >> year;
	ss.clear();
	ss << month_str;
	ss >> month;
	ss.clear();
	ss << day_str;
	ss >> day;
	if (month < 1 or month > 12)
		return (false);
	if (day < 1 or day > 31)
		return (false);
	if (month == 4 or month == 6 or month == 9 or month == 11)
	{
		if (day > 30)
			return (false);
	}
	else if (month == 2)
	{
		if ((year % 4 == 0 and year % 100 != 0) or (year % 400 == 0))
		{
			if (day > 29)
				return (false);
		}
		else
		{
			if (day > 28)
				return (false);
		}
	}
	return (true);
}

bool	BitcoinExchange::isValidRate(std::string const &rate) const
{
	size_t	len;
	size_t	i;
	size_t	count_dot;

	len = rate.length();
	i = 0;
	count_dot = 0;
	while (i < len)
	{
		if (!std::isdigit(rate[i]))
		{
			if (rate[i] != '.')
				return (false);
			else
				count_dot++;
		}
		i++;
	}
	if (count_dot > 1)
		return (false);
	return (true);
}