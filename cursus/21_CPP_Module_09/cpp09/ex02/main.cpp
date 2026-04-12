/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:23:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/12 14:58:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>
#include <cctype>

static bool isPositiveInteger(std::string str)
{
	size_t		i(0);
	long		d_value;

	if (str[i] == '-')
		return (false);
	else if(str[i] == '+')
		i++;
	while (i < str.length())
	{
		if (!std::isdigit(str[i]))
			return (false);
		i++;
	}
	d_value = std::atol(str.c_str());
	if (d_value > std::numeric_limits<int>::max())
	{
		return (false);
	}
	return (true);
}

static bool	isArgumentsValid(int argc, char *argv[])
{
	long	i(0);
	
	if (argc < 2)
	{
		std::cerr << "Usage : ./PmergeMe args" << std::atol("234a") << std::endl;
		return (false);
	}
	while (++i < argc)
	{
		if (std::atol(argv[i]) <= 0
			|| std::atol(argv[i]) > std::numeric_limits<int>::max()
			|| !isPositiveInteger(argv[i])
		)
		{
			std::cerr << "Error" << std::endl;
			return (false);
		}
	}
	return (true);
}

int	main(int argc, char *argv[])
{
	PmergeMe	p_merge_me;

	if (!isArgumentsValid(argc, argv))
		return (1);
	try
	{
		argv++;
		p_merge_me.initContainers(argv);
		p_merge_me.process();
		// p_merge_me.processList(argv);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
		return (1);
	}

	return (0);
}