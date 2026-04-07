/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 21:07:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/06 23:30:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <iostream>

int	main(int argc, char *argv[])
{
	RPN			rpn;

	if (argc != 2)
	{
		std::cerr << "Usage : ./RPN \"rpn_expression\"" << std::endl;
		return (1);
	}
	try
	{
		rpn.processRPN(argv[1]);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	return (0);
}