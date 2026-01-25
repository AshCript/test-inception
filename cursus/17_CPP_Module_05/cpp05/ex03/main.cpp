/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:31:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 13:06:48 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main(void)
{
	/**
	 * TEST 1 : BUREAUCRAT WITH SHRUBBERY CREATION FORM
	 */
	Bureaucrat				*bureaucrat = new Bureaucrat("as-rakot", 146);
	ShrubberyCreationForm	*shrubberyCreationForm = new ShrubberyCreationForm("home");
	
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
	 * TEST 2 : BUREAUCRAT WITH ROBOTOMY REQUEST FORM
	 */
	RobotomyRequestForm	*robotomyRequestForm = new RobotomyRequestForm("Terminator");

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
	 * TEST 3 : BUREAUCRAT WITH PRESIDENTIAL PARDON FORM
	 */
	PresidentialPardonForm	*presidentialPardonForm = new PresidentialPardonForm("Ecrevice");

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