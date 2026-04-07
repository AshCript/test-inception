/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:23:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/07 11:27:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "PmergeMe.hpp"
#include <iostream>

int	main(int argc, char *argv[])
{
	(void)argv;
	// PmergeMe	p_merge_me;

	if (argc < 2)
	{
		std::cerr << "Usage : ./PmergeMe args" << std::endl;
		return (1);
	}
	try
	{
		// p_merge_me.processRPN(argv[1]);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	return (0);
}