/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:45 by as-rakot          #+#    #+#             */
/*   Updated: 2026/05/01 22:11:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
#include <map>
#include <limits>
#include <cmath>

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
			continue ;
		}
		ss << line;
		if (line.find(" | ") == std::string::npos)
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue ;
		}
		if (std::getline(ss, date_str, '|') and std::getline(ss, rate_str))
		{
			date_str = date_str.substr(0, date_str.length() - 1);
			rate_str = rate_str.substr(1, rate_str.length());
			if (
				date_str.find(" ") != std::string::npos or
				date_str.find("\r") != std::string::npos or
				date_str.find("\t") != std::string::npos or
				date_str.find("\f") != std::string::npos or
				date_str.find("\v") != std::string::npos or
				date_str.find("\n") != std::string::npos or
				rate_str.find(" ") != std::string::npos or
				rate_str.find("\r") != std::string::npos or
				rate_str.find("\t") != std::string::npos or
				rate_str.find("\f") != std::string::npos or
				rate_str.find("\v") != std::string::npos or
				rate_str.find("\n") != std::string::npos
			)
			{
				std::cerr << "Error: bad input (contains blank) => \"" << line << "\""<< std::endl;
				continue ;
			}
			if (!isValidDate(date_str))
			{
				std::cerr << "Error: invalid date => " << date_str << std::endl;
				continue ;
			}
			if (!isValidRate(rate_str) or rate_str == ".")
			{
				std::cerr << "Error: invalid exchange rate => " << rate_str << std::endl;
				continue ;
			}
			else if (rate_str == "")
			{
				std::cerr << "Error: bad input => " << line << std::endl;
				continue ;
			}
			try
			{
				std::stringstream	ss_rate_value;
				long double			d_rate_value;
				float				result;
				size_t				decimal;
				size_t				floating_point_index;

				ss_rate_value << rate_str;
				ss_rate_value >> d_rate_value;
				ss_rate_value.clear();
				
				if (d_rate_value < 0 or rate_str[0] == '-')
				{
					std::cerr << "Error: not a positive number." << std::endl;
					continue ;
				}
				else if (d_rate_value > std::numeric_limits<int>::max())
				{
					std::cerr << "Error: too large number." << std::endl;
					continue;
				}
				else if (d_rate_value >= 1000)
				{
					floating_point_index = rate_str.find('.');
					if (floating_point_index != std::string::npos)
					{
						ss_rate_value << rate_str.substr(++floating_point_index, rate_str.length());
						ss_rate_value >> decimal;
						ss_rate_value.clear();
						if (decimal > 0)
						{
							std::cerr << "Error: too large number." << std::endl;
							continue ;
						}
							
					}
					else if (d_rate_value > 1000)
					{
						std::cerr << "Error: too large number." << std::endl;
						continue ;
					}
				}
				result = d_rate_value * this->getExchangeRateDatabaseByDate(date_str);
				std::cout << date_str << " => " << rate_str << " = ";
				if (result > (int)result)
				{
					if (round((result - (int)result) * 100) < 10 )
						std::cout << std::fixed << std::setprecision(2) << result << std::endl;
					else if (((int)round((result - (int)result) * 100)) % 10 == 0)
						std::cout << std::fixed << std::setprecision(1) << result << std::endl;
					else
						std::cout << std::fixed << std::setprecision(2) << result << std::endl;
				}
				else
					std::cout << result << std::endl;
			}
			catch(const std::exception& e)
			{
				throw std::runtime_error("Error: invalid rate value: " + rate_str);
			}
		}
		else
		{
			std::cerr << "Error: bad input => " << line << std::endl;
		}
		std::cout << std::fixed << std::setprecision(0);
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
	if (year < 2009 or (year == 2009 and month == 1 and day == 1))
		return (false);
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
	if (rate[i] == '+' or rate[i] == '-')
		i++;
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