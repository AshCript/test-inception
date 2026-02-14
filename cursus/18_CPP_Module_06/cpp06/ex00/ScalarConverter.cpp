/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 17:53:03 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/14 19:29:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <iomanip>

ScalarConverter::ScalarConverter(void)
{

}

ScalarConverter::ScalarConverter(ScalarConverter const &other)
{
	static_cast<void>(other);
}

ScalarConverter	&ScalarConverter::operator=(ScalarConverter const &other)
{
	static_cast<void>(other);
	return (*this);
}
ScalarConverter::~ScalarConverter(void)
{

}

void	ScalarConverter::printCharValue(std::string const &str)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	double				str_as_double;

	std::cout << "char: ";
	if (str.length() == 1 and not std::isdigit(str[0]))
		std::cout << "'" << str[0] << "'";
	else
	{
		ss.str(str_copy);
		if (
			(ss >> str_as_double).fail()
			or str_as_double < 0
			or str_as_double > 127
			or std::isnan(str_as_double)
			or std::isinf(str_as_double)
		)
			std::cout << "impossible";
		else if (not std::isprint(static_cast<char>(str_as_double)))
			std::cout << "Non displayable";
		else
			std::cout << "'" << static_cast<char>(str_as_double) << "'";
	}
	std::cout << std::endl;
}

void	ScalarConverter::printIntValue(std::string const &str)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	double				str_as_double;

	std::cout << "int: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << static_cast<int>(str.at(0));
	else
	{
		if (str_copy.length() > 0
			and str_copy.at(str_copy.length() - 1) == 'f'
			and str_copy != "nanf"
			and str_copy != "-inff"
			and str_copy != "+inff"
		)
			str_copy.erase(str_copy.length() - 1);
		ss.str(str_copy);
		if ((ss >> str_as_double).fail()
			or str_as_double < static_cast<double>(-2147483648)
			or str_as_double > static_cast<double>(2147483647)
			or std::isnan(str_as_double)
			or std::isinf(str_as_double)
		)
			std::cout << "impossible";
		else
			std::cout << static_cast<int>(str_as_double);
	}
	std::cout << std::endl;
}

void	ScalarConverter::printFloatValue(std::string const &str)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	float				str_as_double;

	std::cout << "float: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << std::fixed << std::setprecision(1) << static_cast<float>(str.at(0)) << "f";
	else
	{
		ss.str(str_copy);
		if ((ss >> str_as_double).fail())
		{
			if (str_copy == "nan" or str_copy == "nanf")
				std::cout << "nanf";
			else if (str_copy == "-inf" or str_copy == "-inff")
				std::cout << "-inff";
			else if (str_copy == "+inf" or str_copy == "+inff")
				std::cout << "+inff";
			else
				std::cout << "impossible";
		}
		else
			std::cout << std::fixed << std::setprecision(1) << str_as_double << "f";
	}
	std::cout << std::endl;
}

void	ScalarConverter::printDoubleValue(std::string const &str)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	double				str_as_double;

	std::cout << "double: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << std::fixed << std::setprecision(1) << static_cast<double>(str.at(0));
	else
	{
		ss.str(str_copy);
		if ((ss >> str_as_double).fail())
		{
			if (str_copy == "nan" or str_copy == "nanf")
				std::cout << "nan";
			else if (str_copy == "-inf" or str_copy == "-inff")
				std::cout << "-inf";
			else if (str_copy == "+inf" or str_copy == "+inff")
				std::cout << "+inf";
			else
				std::cout << "impossible";
		}
		else
			std::cout << std::fixed << std::setprecision(1) << str_as_double;
	}
	std::cout << std::endl;
}

void	ScalarConverter::convert(std::string const &str)
{
	ScalarConverter::printCharValue(str);
	ScalarConverter::printIntValue(str);
	ScalarConverter::printFloatValue(str);
	ScalarConverter::printDoubleValue(str);
}
