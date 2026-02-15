/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:40:38 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/15 18:31:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <iomanip>
#include <limits>

bool	isValidNumber(std::string const &str)
{
	int					dot_number;
	int					f_number;
	unsigned long		i;

	dot_number = 0;
	f_number = 0;
	i = 0;

	while (i < str.length())
	{
		if (i == 0 and (str.at(i) == '+' or str.at(i) == '-'))
		{
			i++;
			continue;
		}
		if (
			(not std::isdigit(str.at(i)))
			and (not (str.at(i) == '.'))
			and (not (str.at(i) == 'f'))
		)
			return (false);
		if (str.at(i) == '.')
			dot_number++;
		if (str.at(i) == 'f')
			f_number++;
		i++;
	}
	if (
		dot_number > 1
		or f_number > 1
		or (
			str.length() >= 2
			and str.at(str.length() - 1) == 'f'
			and (not std::isdigit(str.at(str.length() - 2)))
			and (str.at(str.length() - 2) != '.')
		)
		or (
            str.length() > 0
			and str.at(str.length() - 1) == 'f'
			and dot_number == 0
		)
		or (
            str.length() > 0
			and std::isdigit(str.at(str.length() - 1))
			and f_number >= 1
		)
		or (
			str.length() >= 2
			and str.at(str.length() - 1) == '.'
			and str.at(str.length() - 2) == 'f'
		)
	)
		return (false);
	return (true);
}

void	printCharValue(std::string const &str, bool is_valid_number)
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
        ss >> str_as_double;
		if (
			str_as_double < 0
			or str_as_double > 127
			or std::isnan(str_as_double)
			or std::isinf(str_as_double)
			or not is_valid_number
		)
			std::cout << "impossible";
		else if (not std::isprint(static_cast<char>(str_as_double)))
			std::cout << "Non displayable";
		else
			std::cout << "'" << static_cast<char>(str_as_double) << "'";
	}
	std::cout << std::endl;
}

void	printIntValue(std::string const &str, bool is_valid_number)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	double				str_as_double;

	std::cout << "int: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << static_cast<int>(str.at(0));
	else
	{
		ss.str(str_copy);
		ss >> str_as_double;
	    if (str_as_double < std::numeric_limits<int>::min()
            or str_as_double > std::numeric_limits<int>::max()
			or std::isnan(str_as_double)
			or std::isinf(str_as_double)
			or not is_valid_number
		)
			std::cout << "impossible";
		else
			std::cout << static_cast<int>(str_as_double);
	}
	std::cout << std::endl;
}

void	printFloatValue(std::string const &str, bool is_valid_number)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	double				str_as_double;

	std::cout << "float: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << std::fixed << std::setprecision(1) << static_cast<float>(str.at(0)) << "f";
	else
	{
		ss.str(str_copy);
		ss >> str_as_double;
		if (
            str_copy == "nan"
            or str_copy == "nanf"
        )
			std::cout << "nanf";
		else if (
            str_copy == "-inf"
            or str_copy == "-inff"
            or str_as_double < -std::numeric_limits<float>::max()
        )
			std::cout << "-inff";
		else if (str_copy == "+inf"
            or str_copy == "+inff"
            or str_copy == "inf"
            or str_copy == "inff"
            or str_as_double > std::numeric_limits<float>::max()
        )
			std::cout << "+inff";
		else if (not is_valid_number)
			std::cout << "impossible";
		else
			std::cout << std::fixed << std::setprecision(1) << str_as_double << "f";
	}
	std::cout << std::endl;
}

void	printDoubleValue(std::string const &str, bool is_valid_number)
{
	std::string			str_copy(str);
	std::stringstream	ss;
	long double    		str_as_double;

	std::cout << "double: ";
	if (str.length() == 1 and not std::isdigit(str.at(0)))
		std::cout << std::fixed << std::setprecision(1) << static_cast<double>(str.at(0));
	else
	{
		ss.str(str_copy);
		ss >> str_as_double;
		if (
            str_copy == "nan"
            or str_copy == "nanf"
        )
			std::cout << "nan";
		else if (
            str_copy == "-inf"
            or str_copy == "-inff"
            or str_as_double < -std::numeric_limits<double>::max()
        )
			std::cout << "-inf";
		else if (
            str_copy == "+inf"
            or str_copy == "+inff"
            or str_as_double > std::numeric_limits<double>::max()
        )
			std::cout << "+inf";
		else if (not is_valid_number)
			std::cout << "impossible";
		else
			std::cout << std::fixed << std::setprecision(1) << str_as_double;
	}
	std::cout << std::endl;
}