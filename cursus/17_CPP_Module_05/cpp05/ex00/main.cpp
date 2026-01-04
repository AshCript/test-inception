/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:31:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/04 17:36:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"

int	main(void)
{
	Bureaucrat *bureaucrat_1 = new Bureaucrat("Rakoto");
	Bureaucrat bureaucrat_2 = Bureaucrat();

	std::cout << "TESTING *bureaucrat_1..." << std::endl;
	try
	{
		for (int i = 0 ; i < 200 ; i++)
		{
			(*bureaucrat_1).incrementGrade();
			std::cout << "ITERATION " << i + 1 << "	:	" <<  *bureaucrat_1 << std::endl;
		}
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << "TESTING bureaucrat_2..." << std::endl;
	try
	{
		for (int i = 0 ; i < 150 ; i++)
		{
			(bureaucrat_2).incrementGrade();
			std::cout << "ITERATION " << i + 1 << "	:	" <<  bureaucrat_2 << std::endl;
		}
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	try
	{
		for (int i = 150 ; i < 300 ; i++)
		{
			(bureaucrat_2).decrementGrade();
			std::cout << "ITERATION " << i + 1 << "	:	" <<  bureaucrat_2 << std::endl;
		}
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "TESTING bureaucrat_3..." << std::endl;
	try
	{
		Bureaucrat bureaucrat_3("bureaucrat_3", -1);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "TESTING bureaucrat_4..." << std::endl;
	try
	{
		Bureaucrat bureaucrat_4("Bur4", 151);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	delete (bureaucrat_1);
	return (0);
}