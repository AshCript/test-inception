/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:31:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/24 14:02:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int	main(void)
{
	Bureaucrat *bureaucrat_1 = new Bureaucrat("Rakoto");
	Bureaucrat bureaucrat_2 = Bureaucrat();

	std::cout << "TESTING *bureaucrat_1..." << std::endl;
	try
	{
		for (int i = 0 ; i < 150 ; i++)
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
			(bureaucrat_2).incrementGrade();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	try
	{
		for (int i = 150 ; i < 300 ; i++)
			(bureaucrat_2).decrementGrade();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	std::cout << "TESTING form_1..." << std::endl;
	try
	{
		AForm	*form_1;
		
		form_1 = new AForm("Form_1", 1);
		(*bureaucrat_1).signForm(form_1);
		(bureaucrat_2).signForm(form_1);
		delete (form_1);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "TESTING form_2..." << std::endl;
	try {
		AForm	form_2("Form_2", 149, 140);
		std::cout << bureaucrat_2 << std::endl;
		(bureaucrat_2).signForm(&form_2);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	delete (bureaucrat_1);
	return (0);
}