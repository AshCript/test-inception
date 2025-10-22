/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 14:15:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/22 15:18:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "utils.hpp"

bool	has_digit(const std::string &str)
{
	int	i;

	i = -1;
	while (++i < (int)str.length())
		if (std::isdigit(str[i]))
			return (true);
	return (false);
}

bool	is_phone_number_char(const std::string &str)
{
	int	i;

	i = -1;
	while (++i < (int)str.length())
		if (!std::isdigit(str[i]) and str[i] != '-' and str[i] != ' ')	
			return (false);
	return (true);
}

bool	is_spaces(const std::string &str)
{
	int	nb_spaces;
	int	i;

	nb_spaces = 0;
	i = -1;
	while (++i < (int)(str.length()))
		if (str[i] == ' ' or str[i] == '\t')
			nb_spaces++;
	return (nb_spaces == (int)str.length());
}

bool	has_exited(void)
{
	if (std::cin.eof())
	{
		std::cout << "\n\nCTRL+D was pressed. Exiting the program...\n" << std::endl;
		std::cin.clear();
		return (true);
	}
	if (!std::cin)
		std::cin.clear();
	return (false);
}

bool	has_input_error(void)
{
	if (!std::cin and !std::cin.eof())
	{
		std::cout << "An error occurred while reading your input. Please try again.\n";
		std::cin.clear();
		return (true);
	}
	return (false);
}
