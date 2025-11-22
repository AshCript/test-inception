/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:52:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 10:14:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "utils.hpp"

std::string	reduce_spaces(const std::string &input)
{
	std::string	output;
	bool		is_prev_space;
	int			i;

	is_prev_space = false;
	i = -1;
	while (++i < (int)input.length())
	{
		if (input[i] == ' ' or input[i] == '\t')
		{
			if (!is_prev_space)
			{
				output.push_back(' ');
				is_prev_space = true;
			}
		}
		else
		{
			output.push_back(input[i]);
			is_prev_space = false;
		}
	}
	return (output);
}

std::string	trim(const std::string &str)
{
	size_t	first;
	size_t	last;
	int		i;
	bool	is_spaces;

	i = -1;
	is_spaces = true;
	while (++i < (int)str.length())
	{
		if (str[i] != ' ')
		{
			is_spaces = false;
			break ;
		}
	}
	if (is_spaces)
		return ("");
	first = str.find_first_not_of(' ');
	last = str.find_last_not_of(' ');
	return (str.substr(first, (last - first + 1)));
}

bool	insert_string(
	std::string &variable,
	const std::string &message,
	bool check_digits,
	bool reduce_multiple_spaces
)
{
	std::cout << message;
	std::getline(std::cin, variable);
	if (std::cin.eof())
		return (false);
	if (reduce_multiple_spaces)
		variable = reduce_spaces(variable);
	variable = trim(variable);
	if (check_digits and has_digit(variable))
	{
		variable = "";
		std::cout << "\nERROR! This field can't have digits.\n" << std::endl;
		return (false);
	}
	if (variable.empty() or is_spaces(variable))
	{
		std::cout << "\nERROR! This fild must be filled. "
				<< "Spaces or Tabs only are not allowed.\n" << std::endl;
		return (false);
	}
	return (true);
}

bool	insert_num_phone(std::string &variable, const std::string &message)
{
	std::cout << message;
	std::getline(std::cin, variable);
	if (std::cin.eof())
		return (false);
	if (variable.empty() or !is_phone_number_char(variable))
	{
		variable = "";
		if (std::cin)
			std::cout << "\nERROR! This field accept digits only.\n" << std::endl;
		return (false);
	}
	return (true);
}
