/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 17:53:03 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/05 18:43:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>
#include <string>

void    ScalarConverter::printCharValue(std::string const &str)
{
    std::cout << "char: ";
    /*To-Do: Convertion to char here.*/
    std::cout << std::endl;
}

void    ScalarConverter::printIntValue(std::string const &str)
{
    std::cout << "int: ";
    /*To-Do: Convertion to int here.*/
    std::cout << std::endl;
}

void    ScalarConverter::printFloatValue(std::string const &str)
{
    std::cout << "float: ";
    /*To-Do: Convertion to float here.*/
    std::cout << std::endl;
}

void    ScalarConverter::printDoubleValue(std::string const &str)
{
    std::cout << "double: ";
    /*To-Do: Convertion to double here.*/
    std::cout << std::endl;
}

void	ScalarConverter::convert(std::string const &str)
{
    ScalarConverter::printCharValue(str);
    ScalarConverter::printIntValue(str);
    ScalarConverter::printFloatValue(str);
    ScalarConverter::printDoubleValue(str);
}
