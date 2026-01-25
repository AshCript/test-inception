/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:31:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 18:00:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	Intern	the_boss;
	/**
	 * TEST 1 : BUREAUCRAT WITH SHRUBBERY CREATION FORM USING INTERN FORM BUILDER.
	 */
	Bureaucrat	*bureaucrat = new Bureaucrat("as-rakot", 146);
	AForm		*shrubberyCreationForm = the_boss.makeForm("random form", "Park");

	shrubberyCreationForm = the_boss.makeForm("shrubbery creation", "Park");
	(*bureaucrat).signForm(shrubberyCreationForm);
	(*bureaucrat).incrementGrade();
	(*bureaucrat).signForm(shrubberyCreationForm);
	(*bureaucrat).executeForm(*shrubberyCreationForm);
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).incrementGrade();
	(*bureaucrat).executeForm(*shrubberyCreationForm);
	(*bureaucrat).incrementGrade();
	(*bureaucrat).executeForm(*shrubberyCreationForm);

	/**
	 * TEST 2 : BUREAUCRAT WITH ROBOTOMY REQUEST FORM USING INTERN FORM BUILDER.
	 */
	AForm	*robotomyRequestForm = the_boss.makeForm("invalid robotomy form", "Terminator");

	robotomyRequestForm = the_boss.makeForm("robotomy request", "Terminator");
	(*bureaucrat).signForm(robotomyRequestForm);
	(*bureaucrat).executeForm(*robotomyRequestForm);
	while ((*bureaucrat).getGrade() > (*robotomyRequestForm).getGradeToSignForm())
		(*bureaucrat).incrementGrade();
	(*bureaucrat).signForm(robotomyRequestForm);
	(*bureaucrat).executeForm(*robotomyRequestForm);
	while ((*bureaucrat).getGrade() > (*robotomyRequestForm).getGradeToExecForm())
		(*bureaucrat).incrementGrade();
	(*bureaucrat).executeForm(*robotomyRequestForm);

	/**
	 * TEST 3 : BUREAUCRAT WITH PRESIDENTIAL PARDON FORM USING INTERN FORM BUILDER.
	 */
	AForm	*presidentialPardonForm = the_boss.makeForm("invalid presidential form", "Ecrevice");

	presidentialPardonForm = the_boss.makeForm("presidential pardon", "Ecrevice");
	(*bureaucrat).signForm(presidentialPardonForm);
	(*bureaucrat).executeForm(*presidentialPardonForm);
	while ((*bureaucrat).getGrade() > (*presidentialPardonForm).getGradeToSignForm())
		(*bureaucrat).incrementGrade();
	(*bureaucrat).signForm(presidentialPardonForm);
	(*bureaucrat).executeForm(*presidentialPardonForm);
	while ((*bureaucrat).getGrade() > (*presidentialPardonForm).getGradeToExecForm())
		(*bureaucrat).incrementGrade();
	(*bureaucrat).executeForm(*presidentialPardonForm);

	delete (bureaucrat);
	delete (shrubberyCreationForm);
	delete (robotomyRequestForm);
	delete (presidentialPardonForm);
	return (0);
}