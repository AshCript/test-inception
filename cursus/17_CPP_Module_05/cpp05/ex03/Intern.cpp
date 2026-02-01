/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 14:46:15 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/01 14:35:51 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <string>

std::string const	Intern::form_names[3] =
{
	"shrubbery creation",
	"robotomy request",
	"presidential pardon"
};

AForm	*Intern::createShrubberyCreationForm(std::string const &form_target)
{
	return (new ShrubberyCreationForm(form_target));
}

AForm	*Intern::createRobotomyRequestForm(std::string const &form_target)
{
	return (new RobotomyRequestForm(form_target));
}

AForm   *Intern::createPresidentialPardonForm(std::string const &form_target)
{
	return (new PresidentialPardonForm(form_target));
}

Intern::Intern(void)
{
}

Intern::Intern(Intern const &other)
{
	(void)other;
}
 
Intern	&Intern::operator=(Intern const &other)
{
	(void)other;
	return (*this);
}

Intern::~Intern(void)
{}

AForm	*Intern::makeForm(std::string const &form_name, std::string const &form_target)
{
	int		i(0);
	AForm	*new_form;

	new_form = NULL;

	AForm *(*formCreationFunctions[3])(std::string const &form_target) =
	{
		&Intern::createShrubberyCreationForm,
		&Intern::createRobotomyRequestForm,
		&Intern::createPresidentialPardonForm
	};

	while (form_name.compare(Intern::form_names[i]) != 0 and i < 3)
		i++;
	switch(i)
	{
		case 0 :
		case 1 :
		case 2 :
			new_form = formCreationFunctions[i](form_target);
			std::cout << "\033[1m\033[32mIntern creates " << *new_form << "\033[0m\033[0m" << std::endl;
			break ;
		default :
			std::cerr
				<< "\033[31mError creating Form : Intern checked that Form with name "
				<< form_name
				<< " doesn't exist!\033[0m"
				<< std::endl
			;
			break ;
	}
	return (new_form);
}