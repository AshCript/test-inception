/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 17:53:03 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/15 15:41:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "utils.h"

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

void	ScalarConverter::convert(std::string const &str)
{
	bool				is_valid_number;

	is_valid_number = isValidNumber(str);
	printCharValue(str, is_valid_number);
	printIntValue(str, is_valid_number);
	printFloatValue(str, is_valid_number);
	printDoubleValue(str, is_valid_number);
}
