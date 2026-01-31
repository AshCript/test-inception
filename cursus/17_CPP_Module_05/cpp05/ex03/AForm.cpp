/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 12:29:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/31 19:25:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

AForm::AForm(void) :
	_name("anonymous_form"),
	_is_signed(false),
	_grade_to_sign_form(MAX_GRADE),
	_grade_to_exec_form(MAX_GRADE)
{}

AForm::AForm(AForm const &other) :
	_grade_to_sign_form(other.getGradeToSignForm()),
	_grade_to_exec_form(other.getGradeToExecForm())
{
	*this = other;
}

AForm	&AForm::operator=(AForm const &other)
{
	if (this != &other)
		(*this)._is_signed = other.getIsSigned();
	return (*this);
}

AForm::~AForm(void)
{}

AForm::AForm(
	std::string const	&name,
	int const			&grade_to_sign_form,
	int const			&grade_to_exec_form
) :
	_name(name),
	_is_signed(false),
	_grade_to_sign_form(grade_to_sign_form),
	_grade_to_exec_form(grade_to_exec_form)
{
	if (!(_grade_to_sign_form <= MIN_GRADE and _grade_to_sign_form >= MAX_GRADE))
	{
		std::cout << "\n\033[31mFORM NAME : " << (*this).getName() << ", GRADE TO SIGN : " << (*this).getGradeToSignForm() << "\033[0m" << std::endl;
		if (_grade_to_sign_form > MIN_GRADE)
			throw Bureaucrat::GradeTooLowException();
		else if (_grade_to_sign_form < MAX_GRADE)
			throw Bureaucrat::GradeTooHighException();
	}
	if (!(_grade_to_exec_form <= MIN_GRADE and _grade_to_exec_form >= MAX_GRADE))
	{
		std::cout << "\n\033[31mFORM NAME : " << (*this).getName() << ", GRADE TO EXECUTE : " << (*this).getGradeToExecForm() << "\033[0m" << std::endl;
		if (_grade_to_exec_form > MIN_GRADE)
			throw Bureaucrat::GradeTooLowException();
		else if (_grade_to_exec_form < MAX_GRADE)
			throw Bureaucrat::GradeTooHighException();
	}
}
		
std::string	AForm::getName(void) const
{
	return ((*this)._name);
}

bool		AForm::getIsSigned(void) const
{
	return ((*this)._is_signed);
}

int	AForm::getGradeToSignForm(void) const
{
	return ((*this)._grade_to_sign_form);
}

int	AForm::getGradeToExecForm(void) const
{
	return ((*this)._grade_to_exec_form);
}

void	AForm::beSigned(Bureaucrat const &bureaucrat)
{
	if (bureaucrat.getGrade() > (*this).getGradeToSignForm())
		throw AForm::GradeTooLowException();
	(*this)._is_signed = true;
}

void	AForm::execute(Bureaucrat const & executor) const
{
	if (!(*this).getIsSigned())
		throw AForm::FormNotSignedException();
	if (executor.getGrade() > (*this).getGradeToExecForm())
		throw AForm::GradeTooLowException();
	(*this)._executeAction();
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return ("\033[31mBEYOND THE LOWEST GRADE ALLOWED VALUE\033[0m");
}

const char	*AForm::GradeTooHighException::what() const throw()
{
	return ("\033[31mBEYOND THE HIGHEST GRADE ALLOWED VALUE\033[0m");
}

const char	*AForm::FormNotSignedException::what() const throw()
{
	return ("\033[31mTHE FORM IS NOT SIGNED YET!\033[0m");
}

std::ostream	&operator<<(std::ostream &os, AForm const &form)
{
	os << form.getName() << "[ is_signed : " << form.getIsSigned()
		<< ", grade_to_sign : " << form.getGradeToSignForm()
		<< ", grade_to_execute : " << form.getGradeToExecForm()
		<< " ]";
	return (os);
}